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

M2C_UNK func_00146CA8(void *, s32 *);               /* extern */
void *func_0014EE88(M2C_UNK *, s32);                /* extern */
s32 func_001FBD08(s32 *);                           /* extern */
s32 *func_003192A0(s32, s32);                       /* extern */
extern M2C_UNK D_00627098;

void func_001A4380(s32 arg0) {
    s32 *temp_2;
    void *temp_2_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (*temp_2 == 1)) {
        temp_2_2 = func_0014EE88(&D_00627098, func_001FBD08(temp_2));
        if ((temp_2_2 != NULL) && (M2C_FIELD(temp_2_2, s32 *, 0x3E0) != temp_2)) {
            func_00146CA8(temp_2_2, temp_2);
        }
    }
}
