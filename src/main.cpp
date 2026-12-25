#include <iostream>
#include <fstream>
#include <cstdint>

uint32_t readLittleEndian32(const unsigned char buffer[])
{
    return static_cast<uint32_t>(buffer[0]) | (static_cast<uint32_t>(buffer[1]) << 8) | (static_cast<uint32_t>(buffer[2]) << 16) | (static_cast<uint32_t>(buffer[3]) << 24);
}
uint16_t readLittleEndian16(const unsigned char buffer[])
{
    return static_cast<uint16_t>(buffer[0]) | (static_cast<uint16_t>(buffer[1]) << 8);
}
using namespace std;

int main()
{
    ifstream file("test.wav", ios::binary);

    if (!file.is_open())
    {
        cout << "File open failed!" << endl;
        return 1;
    }

    char riff[4];
    char wave[4];
    char fmt[4];

    unsigned char buffer4[4];

    file.read(riff, 4);                              // 0 → 4
    file.read(reinterpret_cast<char *>(buffer4), 4); // 4 → 8
    file.read(wave, 4);                              // 8 → 12
    file.read(fmt, 4);                               // 12 → 16
    // 读取 SubChunk1Size

    file.read(reinterpret_cast<char *>(buffer4), 4);

    uint32_t subChunk1Size = readLittleEndian32(buffer4);

    // 读取 AudioFormat
    unsigned char buffer2[2];
    file.read(reinterpret_cast<char *>(buffer2), 2);

    uint16_t audioFormat = readLittleEndian16(buffer2);

    // 读取 NumChannels
    file.read(reinterpret_cast<char *>(buffer2), 2);

    uint16_t numChannels = readLittleEndian16(buffer2);

    // 读取 SampleRate
    file.read(reinterpret_cast<char *>(buffer4), 4);

    uint32_t sampleRate = readLittleEndian32(buffer4);

    // 读取 ByteRate
    file.read(reinterpret_cast<char *>(buffer4), 4);

    uint32_t byteRate = readLittleEndian32(buffer4);

    // 读取 BlockAlign
    file.read(reinterpret_cast<char *>(buffer2), 2);

    uint16_t blockAlign = readLittleEndian16(buffer2);

    // 读取 BitsPerSample
    file.read(reinterpret_cast<char *>(buffer2), 2);

    uint16_t bitsPerSample = readLittleEndian16(buffer2);
    cout << "AudioFormat: " << audioFormat << endl;
    cout << "Channels: " << numChannels << endl;
    cout << "SampleRate: " << sampleRate << endl;
    cout << "ByteRate: " << byteRate << endl;
    cout << "BlockAlign: " << blockAlign << endl;
    cout << "BitsPerSample: " << bitsPerSample << endl;
    file.close();

    return 0;
}