# 最低版本
cmake_minimum_required(VERSION 3.10)


# 指定头文件目录（inc）
include_directories(inc)

# 自动把 src 里所有 .c 文件全部加进来
file(GLOB SRC_FILES src/*.c)

# 生成可执行文件到 bin 目录
set(EXECUTABLE_OUTPUT_PATH ${PROJECT_SOURCE_DIR}/bin)

# 编译：名字叫 myapp，用 src 里所有 c 文件
add_executable(main ${SRC_FILES})