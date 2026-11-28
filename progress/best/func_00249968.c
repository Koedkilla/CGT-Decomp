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

s32 func_002497A8(void *);                          /* extern */
M2C_UNK func_003CBA80();                            /* extern */
extern void *D_00632834;

void func_00249968(void *arg0) {
    M2C_UNK (*temp_2)(M2C_UNK, s32);
    M2C_UNK (*temp_2_3)(M2C_UNK, s32);
    s32 (*temp_2_2)(s32);
    s32 temp_17;
    void *temp_3;

    func_003CBA80();
    temp_3 = M2C_FIELD(D_00632834, void **, 0x20);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x74)(D_00632834 + M2C_FIELD(temp_3, s16 *, 0x70), D_00632834);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x8C);
    if ((temp_17 == 1) && (func_002497A8(arg0) == temp_17)) {
        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, s32), 0x64);
        if (temp_2 != NULL) {
            temp_2(0, M2C_FIELD(arg0, s32 *, 0x88));
        }
    }
    temp_2_2 = M2C_FIELD(arg0, s32 (**)(s32), 0x68);
    if ((temp_2_2 != NULL) && (temp_2_2(M2C_FIELD(arg0, s32 *, 0x88)) == 1)) {
        temp_2_3 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK, s32), 0x64);
        if (temp_2_3 != NULL) {
            temp_2_3(0, M2C_FIELD(arg0, s32 *, 0x88));
            M2C_FIELD(arg0, s32 *, 0x90) = 0;
        }
    }
}
