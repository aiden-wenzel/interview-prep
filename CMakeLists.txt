cmake_minimum_required(VERSION 3.16)
project(leetcode_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Fetch GoogleTest automatically
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.2
)

enable_testing()
include(GoogleTest)

# Turn every problems/*/test.cpp into its own test executable
file(GLOB PROBLEM_TESTS CONFIGURE_DEPENDS "${CMAKE_SOURCE_DIR}/leetcode/*/unit-test.cpp")

foreach(TEST_FILE ${PROBLEM_TESTS})
    get_filename_component(PROBLEM_DIR ${TEST_FILE} DIRECTORY)
    get_filename_component(PROBLEM_NAME ${PROBLEM_DIR} NAME)

    add_executable(${PROBLEM_NAME} ${TEST_FILE})
    target_include_directories(${PROBLEM_NAME} PRIVATE
        "${PROBLEM_DIR}"
        "${CMAKE_SOURCE_DIR}/helpers"
    )
    target_link_libraries(${PROBLEM_NAME} PRIVATE gtest_main)

    # Helpful warnings + sanitizers (Unix/macOS)
    if (NOT MSVC)
        target_compile_options(${PROBLEM_NAME} PRIVATE -Wall -Wextra -fsanitize=address,undefined)
        target_link_options(${PROBLEM_NAME} PRIVATE -fsanitize=address,undefined)
    endif()

    gtest_discover_tests(${PROBLEM_NAME})
endforeach()
