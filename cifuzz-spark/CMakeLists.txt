#cifuzz:build-template:begin
#add_fuzz_test({{ .FuzzTestName }} {{ .FileName }})
#target_include_directories({{ .FuzzTestName }} PUBLIC
#    ${PROJECT_SOURCE_DIR}/include
#    ${PROJECT_SOURCE_DIR}/Samples/Browser/include
#    ${PROJECT_SOURCE_DIR}/Samples/Common/include
#    ${PROJECT_SOURCE_DIR}/Samples/Simple/include
#    ${PROJECT_SOURCE_DIR}/Tests/VisualTests/Common/include
#    ${PROJECT_SOURCE_DIR}/Tests/OgreMain/include
#)
#target_link_libraries({{ .FuzzTestName }} PRIVATE OgreMain VTests GTest::gtest)
#cifuzz:build-template:end

find_package(GTest REQUIRED CONFIG)
add_fuzz_test(fuzz_parseColourValue fuzz_parseColourValue.cpp)
target_include_directories(fuzz_parseColourValue PUBLIC
    ${PROJECT_SOURCE_DIR}/include
    ${PROJECT_SOURCE_DIR}/Samples/Browser/include
    ${PROJECT_SOURCE_DIR}/Samples/Common/include
    ${PROJECT_SOURCE_DIR}/Samples/Simple/include
    ${PROJECT_SOURCE_DIR}/Tests/VisualTests/Common/include
    ${PROJECT_SOURCE_DIR}/Tests/OgreMain/include
)
target_link_libraries(fuzz_parseColourValue PRIVATE OgreMain VTests GTest::gtest)