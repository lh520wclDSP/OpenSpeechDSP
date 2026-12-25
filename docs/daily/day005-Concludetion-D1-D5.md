# OpenSpeechDSP — 第一阶段学习笔记（Day 001–Day 005）

**学习目标：** 成为能够独立实现 DSP 算法的 C++ 工程师。

**当前阶段：** C++ 基础与工程组织

**项目名称：** OpenSpeechDSP

---

# 一、五天学习总览

| 天数 | 学习主题 | 核心目标 |
|---|---|---|
| Day 001 | 基础环境与项目起步 | 建立 C++ 学习环境 |
| Day 002 | CMake 基础 | 掌握多文件工程构建 |
| Day 003 | 基础巩固 | 具体课堂记录待补充 |
| Day 004 | 函数与程序组织 | 创建 AudioUtils 模块 |
| Day 005 | 模块化与数组算法 | 实现最大值搜索算法 |

注：Day 001 和 Day 003 的主题属于阶段整理占位，具体学习内容需要根据原始学习记录补充。

---

# 二、开发环境

## 2.1 开发环境

| 工具 | 版本 |
|---|---|
| 操作系统 | Ubuntu 22.04 |
| 编译器 | GCC 11.4.0 |
| CMake | 3.22.1 |
| C++ 标准 | C++17 |
| 编辑器 | VSCode |
| 开发方式 | VSCode Remote SSH |

## 2.2 项目定位

OpenSpeechDSP 是一个用于学习和实践数字信号处理的 C++ 项目。

长期目标：

1. 掌握 C++17/20。
2. 掌握 CMake 工程组织。
3. 掌握 DSP 基础算法。
4. 能够独立实现 FFT、STFT、FIR、IIR。
5. 最终完成 OpenSpeechDSP V1。

---

# 三、Day 001 — 环境与项目起步

## 3.1 学习目标

建立 C++ 开发环境，开始 OpenSpeechDSP 项目。

## 3.2 学习记录

目前未恢复 Day 001 的完整课堂记录。

需要后续补充：
- 环境安装和验证过程。
- 第一个 C++ 程序。
- 编译和运行过程。
- 实际遇到的问题。

---

# 四、Day 002 — CMake 基础

## 4.1 学习目标

理解 CMake 的基本作用，能够使用 CMake 构建一个简单的 C++ 项目。

## 4.2 CMake 是什么？

CMake 是一个跨平台的构建系统生成工具。

它负责描述项目由哪些源文件组成、使用什么编译标准、需要哪些头文件目录等。

例如：

```cmake
cmake_minimum_required(VERSION 3.16)

project(OpenSpeechDSP)

set(CMAKE_CXX_STANDARD 17)

add_executable(OpenSpeechDSP
    src/main.cpp
    src/math_utils.cpp
)
```

## 4.3 add_executable()

作用：定义一个可执行程序，并指定参与构建的源文件。

```cmake
add_executable(OpenSpeechDSP
    src/main.cpp
    src/math_utils.cpp
)
```

其中：
- OpenSpeechDSP：可执行程序名称。
- main.cpp：程序入口所在源文件。
- math_utils.cpp：其他功能实现文件。

## 4.4 target_include_directories()

作用：告诉编译器到哪里查找头文件。

```cmake
target_include_directories(OpenSpeechDSP
    PRIVATE
    include
)
```

如果缺少头文件搜索路径，可能出现：

```text
fatal error: math_utils.h: No such file or directory
```

## 4.5 多文件编译与链接

曾经遇到的问题：

```text
undefined reference to add(int, int)
```

原因：函数声明虽然存在，但是对应的实现文件没有正确参与链接。

解决方式：

```cmake
add_executable(OpenSpeechDSP
    src/main.cpp
    src/math_utils.cpp
)
```

需要确保对应的 `.cpp` 文件参与构建。

## 4.6 CMake 常用命令

配置项目：

```bash
cmake -S . -B build
```

编译项目：

```bash
cmake --build build
```

运行程序：

```bash
./build/OpenSpeechDSP
```

## 4.7 Day 002 总结

掌握了：
- CMakeLists.txt 的基本结构。
- add_executable()。
- target_include_directories()。
- 多文件构建的基本方式。
- 编译错误与链接错误的初步区别。

---

# 五、Day 003 — 基础巩固

目前没有完整的 Day 003 原始学习记录。

本节暂不补写未经确认的知识点。

后续可以从历史学习日志中补充：
- 当天学习主题。
- 实际代码练习。
- 编译运行结果。
- 遇到的问题。
- 验收情况。

---

# 六、Day 004 — 函数与程序组织

## 6.1 学习目标

学习函数、参数、返回值、头文件和源文件。

最终创建 AudioUtils 模块。

## 6.2 函数的基本概念

函数是对某项独立功能的封装。

例如：

```cpp
int add(int a, int b)
{
    return a + b;
}
```

函数的组成：

| 内容 | 作用 |
|---|---|
| int | 返回值类型 |
| add | 函数名称 |
| int a | 第一个参数 |
| int b | 第二个参数 |
| return | 返回结果 |

## 6.3 形参和实参

函数定义：

```cpp
int add(int a, int b)
{
    return a + b;
}
```

函数调用：

```cpp
add(100, 200);
```

概念：

- a、b 是形式参数。
- 100、200 是实际参数。

调用时，实参的值传递给对应的形参。

## 6.4 返回值

return 用于将结果返回给调用者。

例如：

```cpp
int add(int a, int b)
{
    return a + b;
}
```

调用：

```cpp
int result = add(10, 20);
```

result 的值为 30。

## 6.5 数据类型与精度

这是当天非常重要的知识点。

整数除法：

```cpp
double result = 55 / 3;
```

结果：

```text
18.0
```

原因：

1. 55 和 3 都是 int。
2. 先执行整数除法。
3. 得到 18。
4. 再将 18 转换为 double。
5. 最终结果是 18.0。

浮点数除法：

```cpp
double result = 55.0 / 3;
```

结果约为：

```text
18.333333
```

重要结论：

**接收结果的变量类型不能恢复已经在运算过程中丢失的小数部分。**

## 6.6 函数声明与定义

函数声明：

```cpp
double calculateAverage(double a, double b, double c);
```

函数定义：

```cpp
double calculateAverage(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}
```

两者区别：

- 声明：告诉其他文件函数的名称、参数和返回类型。
- 定义：提供函数的具体实现。

## 6.7 头文件和源文件

头文件 `.h`：

```cpp
#ifndef AUDIO_UTILS_H
#define AUDIO_UTILS_H

double calculateAverage(double a, double b, double c);

#endif
```

源文件 `.cpp`：

```cpp
#include "AudioUtils.h"

double calculateAverage(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}
```

头文件保护：

```cpp
#ifndef AUDIO_UTILS_H
#define AUDIO_UTILS_H

#endif
```

作用：避免同一个头文件在同一翻译单元中被重复包含时产生重复声明、定义等问题。

## 6.8 AudioUtils 模块结构

```text
OpenSpeechDSP/
├── CMakeLists.txt
├── include/
│   └── AudioUtils.h
└── src/
    ├── main.cpp
    └── AudioUtils.cpp
```

main.cpp：

```cpp
#include <iostream>
#include "AudioUtils.h"

int main()
{
    double result = calculateAverage(10.0, 20.0, 25.0);

    std::cout << "Average: "
              << result
              << std::endl;

    return 0;
}
```

CMakeLists.txt：

```cmake
cmake_minimum_required(VERSION 3.16)

project(OpenSpeechDSP)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(OpenSpeechDSP
    src/main.cpp
    src/AudioUtils.cpp
)

target_include_directories(OpenSpeechDSP
    PRIVATE
    include
)
```

## 6.9 Day 004 总结

掌握了：
- 函数的基本结构。
- 形参和实参。
- 函数返回值。
- int 和 double 的区别。
- 整数除法与浮点数除法。
- 函数声明和函数定义。
- 头文件与源文件。
- 创建 AudioUtils 模块。

---

# 七、Day 005 — 模块化巩固与数组算法

## 7.1 学习目标

进一步理解多文件工程，掌握数组、循环和条件判断。

新增功能：

calculateMax()。

## 7.2 编写最大值搜索函数

函数声明：

```cpp
double calculateMax(double a, double b, double c);
```

函数实现：

```cpp
double calculateMax(double a, double b, double c)
{
    double temp[] = {a, b, c};

    double maxValue = temp[0];

    const int size = sizeof(temp) / sizeof(temp[0]);

    for (int i = 1; i < size; ++i)
    {
        if (temp[i] > maxValue)
        {
            maxValue = temp[i];
        }
    }

    return maxValue;
}
```

## 7.3 数组

数组可以存储多个相同类型的数据。

例如：

```cpp
double samples[] = {
    0.1, 0.3, -0.2, 0.8, -0.5
};
```

每个元素可以通过下标访问：

```cpp
samples[0]
samples[1]
samples[2]
```

注意：

C++ 数组下标从 0 开始。

## 7.4 sizeof() 的使用

最初出现的问题：

```cpp
for (int t = 0; t < sizeof(temp); t++)
```

错误原因：

sizeof(temp) 返回的是数组占用的字节数，而不是数组元素数量。

例如：

- double 通常占用 8 字节。
- 数组有 3 个 double。
- sizeof(temp) 通常为 24。

正确计算元素数量：

```cpp
sizeof(temp) / sizeof(temp[0])
```

计算过程：

数组总字节数 / 单个元素字节数 = 元素数量。

C++17 也可以使用：

```cpp
std::size(temp)
```

## 7.5 for 循环

基本结构：

```cpp
for (int i = 0; i < size; ++i)
{
    // 循环执行的操作
}
```

三个部分：

1. 初始化：int i = 0。
2. 循环条件：i < size。
3. 更新：++i。

## 7.6 if 条件判断

```cpp
if (temp[i] > maxValue)
{
    maxValue = temp[i];
}
```

含义：

如果当前元素大于最大值，就更新最大值。

## 7.7 最大值搜索算法

算法步骤：

1. 假设第一个元素就是最大值。
2. 从第二个元素开始遍历。
3. 比较当前元素与最大值。
4. 如果当前元素更大，则更新最大值。
5. 遍历结束，返回最大值。

时间复杂度：

O(N)

空间复杂度：

如果输入数组已经存在，算法额外使用 O(1) 空间。

## 7.8 两种写法的区别

写法一：

```cpp
double maxValue = a;

for (int i = 0; i < size; ++i)
{
    if (maxValue < samples[i])
    {
        maxValue = samples[i];
    }
}
```

写法二：

```cpp
double maxValue = samples[0];

for (int i = 1; i < size; ++i)
{
    if (samples[i] > maxValue)
    {
        maxValue = samples[i];
    }
}
```

两种算法的时间复杂度都是 O(N)。

区别：

- 第一种从第一个元素开始比较。
- 第二种已经将第一个元素作为初始最大值，因此从第二个元素开始比较。
- 第二种少一次比较。

## 7.9 Day 005 总结

掌握了：
- 数组的基本使用。
- 数组下标。
- sizeof()。
- for 循环。
- if 条件判断。
- 最大值搜索算法。
- 时间复杂度 O(N) 的初步理解。
- 数组越界问题。

---

# 八、当前项目结构

经过前五天的学习，OpenSpeechDSP 已经开始具备模块化工程结构。

```text
OpenSpeechDSP/
├── CMakeLists.txt
├── include/
│   └── AudioUtils.h
├── src/
│   ├── main.cpp
│   └── AudioUtils.cpp
├── build/
└── docs/
    └── Day001-Day005.md
```

AudioUtils 当前提供两个功能：

```cpp
double calculateAverage(double a, double b, double c);

double calculateMax(double a, double b, double c);
```

---

# 九、目前需要加强的知识点

根据前五天的实际练习，后续需要重点巩固：

1. C++ 数据类型与类型转换。
2. 整数运算与浮点数运算。
3. 数组和数组边界。
4. sizeof() 与数组元素数量。
5. 函数声明与定义。
6. C++ 编译与链接。
7. CMake 多文件工程组织。
8. 变量命名和代码规范。

---

# 十、第一阶段总结

前五天完成了从基础 C++ 编程到模块化工程的初步过渡。

最重要的收获：

**不再只是把所有代码写在 main.cpp 中，而是开始尝试将功能拆分成独立模块。**

这是后续 DSP 算法库开发的重要基础。

下一阶段将重点学习：

- 数组与循环。
- 音频采样数据的存储和遍历。
- 最大值、最小值、平均值。
- RMS 均方根计算。
- 音频数据基本分析。

最终目标是逐步将 AudioUtils 从简单的数学工具，发展成真正的音频数据处理模块。
# 十一、学习过程中遇到的问题与错误记录

本章节记录 Day 001～Day 005 学习过程中遇到的实际问题。

目标不是简单记录错误，而是理解错误背后的原因，避免未来在 OpenSpeechDSP 开发中重复犯错。

---

## 11.1 Day 002：CMake 头文件搜索路径问题

### 遇到的问题

在拆分 C++ 文件时，出现头文件无法找到的问题。

典型错误：

```text
fatal error: math_utils.h: No such file or directory
```

### 原因分析

编译器没有在正确的目录中找到头文件。

C++ 项目中，头文件和源文件可能位于不同目录。

例如：

```text
OpenSpeechDSP/
├── include/
│   └── math_utils.h
└── src/
    ├── main.cpp
    └── math_utils.cpp
```

编译器需要知道应该到哪里寻找头文件。

### 解决方案

在 CMakeLists.txt 中配置：

```cmake
target_include_directories(OpenSpeechDSP
    PRIVATE
    include
)
```

### 学到的知识

- `#include` 用于包含头文件。
- `target_include_directories()` 用于配置头文件搜索路径。
- 头文件搜索路径和源文件路径是两个不同的概念。

### 避免再次犯错

新增头文件目录时，检查 CMake 是否配置了对应的搜索路径。

---

## 11.2 Day 002：链接错误 undefined reference

### 遇到的问题

出现类似错误：

```text
undefined reference to add(int, int)
```

### 原因分析

程序找到了函数声明，但是链接阶段没有找到对应的函数实现。

例如：

```cpp
// math_utils.h
int add(int a, int b);
```

```cpp
// math_utils.cpp
int add(int a, int b)
{
    return a + b;
}
```

如果 `math_utils.cpp` 没有参与构建，就可能出现链接错误。

### 解决方案

在 CMakeLists.txt 中添加源文件：

```cmake
add_executable(OpenSpeechDSP
    src/main.cpp
    src/math_utils.cpp
)
```

### 学到的知识

- 函数声明不等于函数实现。
- `.cpp` 文件需要参与构建。
- 编译和链接是不同的阶段。

### 避免再次犯错

新增功能模块时，检查对应的 `.cpp` 是否添加到了 CMake 构建目标中。

---

## 11.3 Day 004：整数除法导致精度丢失

### 遇到的问题

最初认为：

```cpp
double result = 55 / 3;
```

会得到：

```text
18.333333
```

实际结果是：

```text
18.0
```

### 原因分析

C++ 会先计算赋值表达式右边。

因为：

```cpp
55 / 3
```

两个操作数都是 int，因此执行整数除法。

计算结果为 18。

之后才转换成 double。

### 解决方案

使用浮点数参与运算：

```cpp
double result = 55.0 / 3;
```

或者：

```cpp
double result = 55 / 3.0;
```

### 学到的知识

- 整数除法会舍弃小数部分。
- 浮点数参与运算可以执行浮点数除法。
- 最终变量的类型不能恢复已经丢失的精度。

### 避免再次犯错

处理平均值、比例、采样率换算等计算时，先检查参与运算的数据类型。

---

## 11.4 Day 004：函数计算逻辑错误

### 遇到的问题

最初编写：

```cpp
double calculateAverage(double a, double b, double c)
{
    return a + 0.0 + b + c;
}
```

函数名称是 calculateAverage，但实际计算的是三个数字的总和。

### 原因分析

没有区分函数名称和函数实际执行的计算逻辑。

函数名称不会自动决定函数行为。

### 解决方案

使用正确的平均值公式：

```cpp
double calculateAverage(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}
```

### 学到的知识

- 函数名称应该准确表达功能。
- 编写函数前，先明确数学公式。
- 不能只检查能否编译，还要检查计算结果是否正确。

### 避免再次犯错

为数学函数设计测试数据，并手工计算预期结果进行对比。

---

## 11.5 Day 004：函数参数类型选择

### 遇到的问题

最初使用：

```cpp
double calculateAverage(int a, int b, int c);
```

后来意识到，未来音频计算可能需要处理带小数的数据。

### 原因分析

int 不能直接保留小数输入。

例如传入：

```cpp
calculateAverage(10.5, 20.5, 25.5);
```

如果参数类型是 int，小数部分会在转换时丢失。

### 解决方案

修改参数类型：

```cpp
double calculateAverage(double a, double b, double c);
```

### 学到的知识

- 参数类型决定函数能够接收的数据类型。
- 返回值类型决定函数返回结果的类型。
- 输入数据类型与返回值类型需要根据功能选择。

### 避免再次犯错

编写音频计算函数时，先考虑采样数据的实际表示方式和精度要求。

---

## 11.6 Day 004：函数声明和定义的区别

### 遇到的问题

一开始不清楚为什么需要将函数拆分到 `.h` 和 `.cpp`。

### 原因分析

最初习惯将代码全部写在 main.cpp 中，还没有建立模块化编程的概念。

### 解决方案

理解三个文件的职责：

| 文件 | 职责 |
|---|---|
| AudioUtils.h | 声明函数 |
| AudioUtils.cpp | 实现函数 |
| main.cpp | 调用函数 |

例如：

头文件：

```cpp
double calculateAverage(double a, double b, double c);
```

源文件：

```cpp
double calculateAverage(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}
```

### 学到的知识

头文件负责声明模块对外提供的功能，源文件负责实现这些功能。

类似 Java Interface 的思想，但两者并不完全相同。

### 避免再次犯错

新增函数时，检查声明和定义是否保持一致：

- 函数名称
- 参数数量
- 参数类型
- 返回类型

---

## 11.7 Day 005：sizeof() 使用错误导致数组越界

### 遇到的问题

最初编写最大值搜索算法时：

```cpp
for (int t = 0; t < sizeof(temp); t++)
```

认为 `sizeof(temp)` 表示数组元素数量。

### 原因分析

sizeof() 返回的是对象占用的字节数，不是数组元素数量。

例如：

```cpp
double temp[] = {10, 50, 30};
```

通常：

```cpp
sizeof(temp) = 24
```

因为一个 double 通常占 8 字节。

数组有 3 个元素：

```text
8 × 3 = 24 字节
```

所以直接使用 sizeof(temp) 作为循环边界，会访问数组之外的内存。

### 解决方案

使用：

```cpp
sizeof(temp) / sizeof(temp[0])
```

或者 C++17：

```cpp
std::size(temp)
```

### 学到的知识

- sizeof() 返回字节数。
- 数组下标从 0 开始。
- 数组有效下标范围是 0 到 size-1。
- 访问数组有效范围之外的元素属于越界访问。

### 避免再次犯错

编写数组遍历代码时，明确区分：

1. 数组总字节数。
2. 单个元素字节数。
3. 数组元素数量。
4. 合法下标范围。

---

## 11.8 Day 005：最大值搜索算法的优化理解

### 遇到的问题

最初的实现：

```cpp
double maxValue = a;

for (int i = 0; i < size; ++i)
{
    if (maxValue < samples[i])
    {
        maxValue = samples[i];
    }
}
```

后来看到另一种写法：

```cpp
double maxValue = samples[0];

for (int i = 1; i < size; ++i)
{
    if (samples[i] > maxValue)
    {
        maxValue = samples[i];
    }
}
```

### 原因分析

第二种写法将第一个元素作为初始最大值。

所以不需要再比较第一个元素。

### 学到的知识

两种算法时间复杂度都是：

```text
O(N)
```

第二种写法少进行一次比较。

对于普通数组，这种优化不会改变大 O 时间复杂度。

### 避免再次犯错

优化算法时，需要同时考虑：

- 时间复杂度。
- 实际比较次数。
- 空间复杂度。
- 代码可读性。

---

# 十二、个人错误模式与改进规则

根据前五天的学习情况，整理出以下规则。

| 编号 | 容易出现的问题 | 改进规则 |
|---|---|---|
| E001 | 混淆整数与浮点数运算 | 检查参与运算的数据类型 |
| E002 | 函数名称和计算逻辑不一致 | 先明确数学公式，再写代码 |
| E003 | 不理解声明与定义 | 明确 `.h` 和 `.cpp` 的职责 |
| E004 | 忘记将源文件添加到 CMake | 新增模块时检查构建配置 |
| E005 | 使用 sizeof() 作为数组长度 | 使用元素数量而不是字节数 |
| E006 | 数组下标越界 | 明确数组合法下标范围 |
| E007 | 变量命名不清晰 | 使用有实际意义的变量名称 |

---

# 十三、后续学习中的错误记录规范

从 Day 006 开始，每次遇到错误，都按照以下模板记录：

## 问题编号：E00X

### 1. 错误现象

实际出现了什么问题？

### 2. 错误代码

```cpp
// 记录出现问题的代码
```

### 3. 原因分析

为什么会出现这个问题？

### 4. 修复方案

```cpp
// 修复后的代码
```

### 5. 核心知识点

这次错误让我理解了什么？

### 6. 避免再次发生

下次编程时应该检查什么？

### 7. 是否已经掌握

- [ ] 能解释错误原因
- [ ] 能独立修复
- [ ] 能独立编写正确代码
- [ ] 能迁移到其他类似场景

---

# 十四、阶段总结

前五天遇到的问题主要集中在：

1. C++ 基础语法和数据类型。
2. 数值计算精度。
3. 函数设计与参数选择。
4. 多文件工程组织。
5. CMake 构建和链接。
6. 数组访问和循环边界。
7. 算法正确性与复杂度。

这些错误都是从初学 C++ 到具备独立工程开发能力过程中很典型的问题。

后续要做的不只是修复错误，而是将错误变成长期有效的工程经验。

**原则：每犯一次错误，就尽量让自己以后少犯一次。**