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

s32 func_0012C148(s32, void *, s32 *, M2C_UNK);     /* extern */
s32 func_0012C358(s32, void *);                     /* extern */
s32 func_0012C480(s32, void *);                     /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
extern s32 D_00551538;
extern s8 D_0055F920;

void func_001F8DA0(void *arg0) {
    s32 *temp_2;
    s32 temp_17;
    s32 temp_20;
    s32 temp_2_2;
    s32 var_21;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((temp_3 ^ D_0055F920) != 0) {
        temp_2 = M2C_FIELD(arg0, s32 **, 0x720);
        var_21 = 0;
        temp_20 = M2C_FIELD(arg0, s32 *, 0x1060);
        if (temp_2 != NULL) {
            temp_17 = *temp_2;
            if (temp_17 == (temp_3 != D_0055F920)) {
                temp_2_2 = func_0012C358(D_00551538, arg0);
                if (temp_2_2 == temp_17) {
                    var_21 = ((func_0012C148(D_00551538, arg0, M2C_FIELD(arg0, s32 **, 0x720), 0x13) ^ 1) != 0) ? 0 : temp_2_2;
                }
            }
        }
        if ((func_0012C480(D_00551538, arg0) == 0) || (var_21 == 1)) {
            if (temp_20 != 0) {
                func_004813B0(temp_20, 0x1B);
            }
        }
    }
}
