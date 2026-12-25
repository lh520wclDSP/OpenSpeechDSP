# Day 002- Day 2  CMake 基础	学习 CMakeLists.txt、add_executable、头文件和源文件；创建 CMake 工程	成功编译运行
## 学习主题 CMakLists.txt add_executable 头文件 源文件 多文件C++工程 
## 1. 今日目标
今天准备解决什么问题？

## 2. 理论知识
- 核心概念：
![alt text](image-2.png)
常见的音频格式

- 16-bit PCM
- 24-bit PCM
- 32-bit float PCM
单声道 mono
双声道stereo
Pcm
pulse code modulation 脉冲编码调制
![alt text](image-3.png)
1. 采样（Sampling）：按照采样率获取声音幅度。
2. 量化（Quantization）：把幅度映射到有限精度的数字。
3. 编码（Encoding）：把量化结果表示成二进制数据。
![alt text](image-4.png)
![alt text](image-5.png)
wav 文件
文件头 +音频格式数据
![alt text](image-6.png)
![alt text](image-7.png)
标准 PCM WAV 文件头（44 Bytes）
字节位置	长度	字段	含义
0	4	RIFF	文件标识
4	4	ChunkSize	文件大小相关信息
8	4	WAVE	WAV 类型标识
12	4	fmt	格式块标识
16	4	Subchunk1Size	格式块大小
20	2	AudioFormat	音频编码格式
22	2	NumChannels	声道数
24	4	SampleRate	采样率
28	4	ByteRate	每秒字节数
32	2	BlockAlign	每个采样帧的字节数
34	2	BitsPerSample	位深度
36	4	data	数据块标识
40	4	Subchunk2Size	音频数据大小
44	...	PCM Data	音频采样数据
标准的wav文件

## 3. C++ 实现
- 实现了什么？
- 核心函数：
- 遇到了什么问题？

## 4. 实验验证
- 测试输入：
- 预期结果：
- 实际结果：

## 5. 今日问题
- 还没理解的内容：
- 需要进一步研究的问题：

## 6. 明日计划与git提交
- 下一步要完成什么？
1. 函数声明与定义。
2. 函数参数和返回值。
3. 头文件保护 #ifndef。
4. namespace 命名空间。
5. 如何组织一个小型 C++ 工具库。