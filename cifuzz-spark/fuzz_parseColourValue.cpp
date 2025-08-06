#include <cstdint>
#include <cstddef>
#include <algorithm>
#include <cstring>
#include <cifuzz/cifuzz.h>
#include <fuzzer/FuzzedDataProvider.h>

#include "../Tests/OgreMain/src/StringTests.cpp"

class RuntimeFuzz : public StringTests {
    public:
        void TestBody() override {};
        void fuzzerTestOneInput(const uint8_t* data, size_t size) {
            FuzzedDataProvider fdp(data, size);
            SetUp();
            
            StringConverter::parseColourValue(fdp.ConsumeRandomLengthString());

            TearDown();
        }
};

FUZZ_TEST_SETUP() {
}

FUZZ_TEST(const uint8_t* data, size_t size) {
    static RuntimeFuzz rt;
    rt.fuzzerTestOneInput(data, size);
}
