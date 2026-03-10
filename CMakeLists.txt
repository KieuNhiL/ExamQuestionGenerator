cmake_minimum_required(VERSION 3.14)
project(ExamQuestionParser)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(QuestionParserTests
    Tests/QuestionParserTests.cpp
    Implementation_Files/ExamQuestion.cpp
    Implementation_Files/MultipleChoice.cpp
    Implementation_Files/ParenthesesParsingBehavior.cpp
    Implementation_Files/ParsingBehavior.cpp
    Implementation_Files/PeriodParsingBehavior.cpp
    Implementation_Files/QuestionData.cpp
    Implementation_Files/QuestionFactory.cpp
    Implementation_Files/QuestionFileReader.cpp
    Implementation_Files/QuestionParser.cpp
    Implementation_Files/TrueFalseQuestion.cpp
)

target_include_directories(QuestionParserTests PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/Header_Files
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(QuestionParserTests gtest_main)

include(GoogleTest)
gtest_discover_tests(QuestionParserTests)