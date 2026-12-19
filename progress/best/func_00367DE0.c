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

extern M2C_UNK D_00645578;
extern s32 D_006455A0;
extern s32 D_006455A4;

void func_00367DE0(void) {
    s32 *temp_3;
    s32 var_8;

    *(s32 *)0x1000E000 = 1;
    *(s32 *)0x1000E010 = (*(s32 *)0x1000E010 & 0x631F0000) | 0xE31F;
    var_8 = 0;
    *(s32 *)0x1000E020 = 0;
    *(s32 *)0x1000F590 = 0;
    D_006455A0 = 0;
    D_006455A4 = 0;
    do {
        temp_3 = (var_8 * 4) + &D_00645578;
        var_8 += 1;
        *temp_3 = 1;
    } while (var_8 < 0xA);
}
