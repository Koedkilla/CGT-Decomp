/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_0043D330();                                /* extern */
M2C_UNK func_00445F50(s32, M2C_UNK);                /* extern */

void func_0037F858(s32 arg1, s32 arg2) {
    if ((arg1 == 0) && (func_0043D330() == 0)) {
        func_00445F50(arg2, 0xB);
        func_00445F50(arg2, 8);
        func_00445F50(arg2, 3);
        func_00445F50(arg2, 5);
        func_00445F50(arg2, 0x13);
        func_00445F50(arg2, 0x33);
        func_00445F50(arg2, 0x34);
        func_00445F50(arg2, 0x35);
        func_00445F50(arg2, 0x36);
        func_00445F50(arg2, 0x37);
        func_00445F50(arg2, 0x38);
    }
}
