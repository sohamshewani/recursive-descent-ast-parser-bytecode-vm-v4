#include "vm.h"
#include <assert.h>

void test_vm() {
    int result = run_vm();
    assert(result == 14);
}
