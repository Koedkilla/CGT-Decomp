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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *, s32); /* extern */
s32 func_002AE310(M2C_UNK);                         /* extern */
extern void *D_0055CF18;
extern M2C_UNK D_005FCC98;

void func_002AA3F8(void *arg0) {
    s32 var_18;
    s32 var_19;
    void **var_16;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x160) = 2;
    var_19 = 1;
    var_18 = 4;
    func_002A0890(6, &D_005FCC98, arg0 + 0x14, func_002AE310(2));
    var_16 = &D_0055CF18;
    do {
        if (M2C_FIELD(arg0, s32 *, 0x29C) & var_19) {
            temp_3 = *var_16;
            if (!(M2C_FIELD(temp_3, u8 *, 3) & 1)) {
                M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0xC)(arg0);
                M2C_FIELD(*var_16, M2C_UNK (**)(void *), 0x14)(arg0);
            }
        }
        var_16 += 4;
        var_18 -= 1;
        var_19 *= 2;
    } while (var_18 >= 0);
}
