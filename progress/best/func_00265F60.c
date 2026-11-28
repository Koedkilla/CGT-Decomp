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

M2C_UNK func_0026EDE0(void *);                      /* extern */
M2C_UNK func_0026EE80(void *);                      /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
M2C_UNK func_004819C0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00481A08(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BDAC8();                            /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_00556434;
extern void *D_0055F98C;

void func_00265F60(void *arg0) {
    u32 temp_17;
    u32 var_20;
    void **var_18;
    void *temp_16;
    void *temp_2;
    void *temp_4;

    var_20 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xAC) != 0) {
        var_18 = arg0 + 0x9C;
        do {
            temp_4 = *var_18;
            if (M2C_FIELD(temp_4, s32 *, 8) == D_00556434) {
                func_004819C0(M2C_FIELD(temp_4, s32 *, 0xC), 0x3F000000);
                func_00481A08(M2C_FIELD(*var_18, s32 *, 0xC), 0x3F000000);
                func_004813B0(M2C_FIELD(*var_18, s32 *, 0xC), 0xCC);
            }
            if (var_20 != M2C_FIELD(arg0, s32 *, 0x98)) {
                temp_16 = *var_18;
                if (M2C_FIELD(temp_16, s32 *, 0x10) == 3) {
                    temp_17 = M2C_FIELD(D_0055F98C, u32 *, 0x14);
                    if ((u32) M2C_FIELD(temp_16, u32 *, 0x1C) < temp_17) {
                        M2C_FIELD(temp_16, u32 *, 0x1C) = (u32) (temp_17 + func_004BDB58(0x36B0, 0x4E20));
                        func_004BDAC8();
                        func_004813B0(M2C_FIELD(temp_16, s32 *, 0xC), 0x1B);
                    }
                }
            }
            var_20 += 1;
            var_18 += 4;
        } while (var_20 < (u32) M2C_FIELD(arg0, u32 *, 0xAC));
    }
    func_0026EDE0(arg0);
    if ((M2C_FIELD(arg0, f32 *, 0xF0) == 0.9f) && (M2C_FIELD(arg0, s32 *, 0xF8) != 0)) {
        temp_2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x98) * 4)), void **, 0x9C);
        if (M2C_FIELD(temp_2, s32 *, 0x10) == 3) {
            func_004813B0(M2C_FIELD(temp_2, s32 *, 0xC), 0x20);
        }
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    func_0026EE80(arg0);
}
