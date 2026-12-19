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

s32 func_002A3A70(void *, s64, s64);                /* extern */
extern s64 D_0055EAD0;
extern s64 D_0055EAD8;
extern void *D_0055EAE0;

s32 func_002CB040(void *arg0, s16 arg1) {
    s32 var_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 8);
    var_2 = 0x69;
    if (temp_16 != NULL) {
        var_2 = func_002A3A70(arg0, D_0055EAD0, D_0055EAD8);
        if (var_2 == 0) {
            M2C_FIELD(temp_16, void **, 8) = arg0;
            M2C_FIELD(temp_16, s16 *, 0x16) = arg1;
            M2C_FIELD(temp_16, u16 *, 0x14) = (u16) *M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 **, 4);
            M2C_FIELD(temp_16, void **, 0) = (void *) D_0055EAE0;
            if (D_0055EAE0 != NULL) {
                M2C_FIELD(D_0055EAE0, void **, 4) = temp_16;
            }
            D_0055EAE0 = temp_16;
            M2C_FIELD(temp_16, void ***, 4) = &D_0055EAE0;
            var_2 = 0;
        }
    }
    return var_2;
}
