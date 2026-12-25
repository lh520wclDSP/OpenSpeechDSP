# Day 002- Day 2  CMake 基础	学习 CMakeLists.txt、add_executable、头文件和源文件；创建 CMake 工程	成功编译运行
## 学习主题 CMakLists.txt add_executable 头文件 源文件 多文件C++工程 
## 1. 今日目标
今天准备解决什么问题？
1. 为什么需要 CMake？
2. CMakeLists.txt 是什么？
3. add_executable 有什么作用？
4. 为什么需要头文件和源文件？
5. 我能不能自己创建一个 CMake 工程？
6. 我能不能独立编译运行？
最终目标 独立编写一个简单的音频参数计算程序，使用 CMake 创建工程，成功编译并运行。
最终成果 成功创建并运行一个多文件C++工程
## 2. 理论知识
- 核心概念：
采样点数 is value to 采样率 *   时间
DSP 要非常注意精度 因为多次出现误差就会导致误差过大
数据大小 is value to  采样率 *  时长 * 声道数 * 位深度/8
