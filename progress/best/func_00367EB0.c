/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_005622F0;
extern M2C_UNK D_00645578;

void func_00367EB0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_9;
    s32 var_5;
    void *temp_7;

    temp_9 = arg0 * 4;
    temp_7 = *(temp_9 + &D_005622F0);
    var_5 = arg1 & 0xCFFFFFFF;
    if (var_5 & 0xC0000000) {
        var_5 += 0x40000000;
    }
    M2C_FIELD(temp_7, s32 *, 0x10) = var_5;
    M2C_FIELD(temp_7, s32 *, 0x20) = arg2;
    *(s32 *)0x1000E010 = 1 << arg0;
    M2C_FIELD(temp_7, s32 *, 0) = (s32) (*(temp_9 + &D_00645578) | 0x100);
    M2C_SYNC();
}
