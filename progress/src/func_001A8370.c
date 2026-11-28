/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_001FCBB0(s32, s16);                        /* extern */
M2C_UNK func_001FEC00(void *);                      /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s32 D_0055F9D8;

void func_001A8370(s32 arg0) {
    s16 temp_5;
    s32 var_3;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    temp_5 = M2C_FIELD(temp_2, s16 *, 0x11E0);
    var_3 = 0;
    if (temp_5 != -1) {
        var_3 = func_001FCBB0(D_0055F9D8, temp_5) != 0;
    }
    if (var_3 != 0) {
        func_001FEC00(temp_2);
    }
}
