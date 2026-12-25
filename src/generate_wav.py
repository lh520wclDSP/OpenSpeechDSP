import wave
import math
import struct

sample_rate = 16000
duration = 1
frequency = 440

with wave.open("test.wav", "wb") as wav:
    wav.setnchannels(1)
    wav.setsampwidth(2)
    wav.setframerate(sample_rate)

    samples = []

    for i in range(sample_rate * duration):
        value = math.sin(2 * math.pi * frequency * i / sample_rate)
        pcm_value = int(value * 32767)
        samples.append(struct.pack("<h", pcm_value))

    wav.writeframes(b"".join(samples))

print("WAV file generated successfully!")