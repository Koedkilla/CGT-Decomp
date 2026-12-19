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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, void *);  /* extern */
s32 func_002C9FD0(void *, void *, M2C_UNK);         /* extern */
void *func_002CA338(M2C_UNK);                       /* extern */
extern M2C_UNK D_005FE740;

s32 func_002CADB8(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    var_2 = 5;
    if (M2C_FIELD(arg0, s32 *, 0x4E3C) >= 3) {
        func_002A0890(7, &D_005FE740, arg0 + 0x14);
        temp_2 = func_002CA338(6);
        if (temp_2 != NULL) {
            temp_3 = M2C_FIELD(temp_2, void **, 8);
            M2C_FIELD(temp_3, s8 *, 0) = 0x11;
            temp_3_2 = temp_3 + 1;
            M2C_FIELD(temp_3, s8 *, 1) = 0xA7;
            temp_3_3 = temp_3_2 + 1;
            M2C_FIELD(temp_3_2, s8 *, 1) = (s8) ((u16) M2C_FIELD(arg0, u16 *, 0x4E46) >> 8);
            temp_3_4 = temp_3_3 + 1;
            M2C_FIELD(temp_3_3, u8 *, 1) = (u8) M2C_FIELD(arg0, u16 *, 0x4E46);
            M2C_FIELD((temp_3_4 + 1), s8 *, 1) = 0;
            M2C_FIELD(temp_3_4, s8 *, 1) = 0;
            var_2 = func_002C9FD0(arg0, temp_2, 0xA7);
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_2;
        }
        return 0x69;
    }
    return var_2;
}
