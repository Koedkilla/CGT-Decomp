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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F440(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0029F4C0(M2C_UNK);                     /* extern */
M2C_UNK func_0029F768(void *);                      /* extern */
M2C_UNK func_002A06C0(void *, s32, u32);            /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
M2C_UNK func_002CEEA0(s32, void *);                 /* extern */
M2C_UNK func_004D5CA8(s32, s32);                    /* extern */
M2C_UNK func_004F4CC8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_0061C428;
extern M2C_UNK D_0061C448;

s32 func_004F51C0(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_20;
    s32 temp_4_2;
    u32 temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *var_17;

    temp_20 = arg0 + 0x180;
    func_004D5CA8(temp_20, arg0 + 0x78C);
    temp_19 = M2C_FIELD(arg0, u32 *, 0x180);
    temp_16 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_17 == NULL) {
        var_17 = func_0029F440(1, 1);
    } else {
        M2C_FIELD(var_17, s16 *, 0x10) = 1;
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
        M2C_FIELD(var_17, s16 *, 0x12) = 2;
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s32 *, 0x1C) = 0;
    }
    if (var_17 != NULL) {
        M2C_FIELD(var_17, void **, 0x14) = arg0;
        M2C_FIELD(var_17, u32 *, 0x18) = temp_19;
        if (temp_19 >= 0xDFU) {
            temp_16_2 = func_002A48C8();
            temp_2 = func_002997C8(0x800);
            M2C_FIELD(var_17, void **, 0x20) = temp_2;
            if (temp_2 == NULL) {
                func_0029F4C0(1);
                M2C_FIELD(var_17, void **, 0x20) = func_002997C8(0x800);
            }
            func_002A4920(temp_16_2);
            temp_4 = M2C_FIELD(var_17, void **, 0x20);
            if (temp_4 != NULL) {
                M2C_FIELD(var_17, void **, 8) = temp_4;
                M2C_FIELD(var_17, s32 *, 0x2C) = 0x800;
                M2C_FIELD(var_17, u16 *, 0x12) = (u16) (M2C_FIELD(var_17, u16 *, 0x12) | 9);
                M2C_FIELD(var_17, s32 *, 0x24) = 0;
                M2C_FIELD(var_17, s32 *, 0x28) = 0;
                M2C_FIELD(var_17, void **, 0x38) = var_17;
                M2C_FIELD(var_17, void **, 0x34) = var_17;
            }
            if (!(M2C_FIELD(var_17, u16 *, 0x12) & 1)) {
                func_002A0890(7, &D_0061C448);
                func_0029F768(var_17);
                goto block_17;
            }
            goto block_14;
        }
block_14:
        temp_2_2 = M2C_FIELD(var_17, void **, 8) + 2;
        M2C_FIELD(var_17, void **, 8) = temp_2_2;
        func_002A06C0(temp_2_2, temp_20 + 4, temp_19);
        M2C_FIELD(var_17, u32 *, 0xC) = temp_19;
        func_004F4CC8(arg0, 1, 0);
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x28);
        M2C_FIELD(arg0, s64 *, 0x58) = (s64) (M2C_FIELD(arg0, s64 *, 0x58) + 1);
        if (temp_4_2 != 0) {
            func_002CEEA0(temp_4_2, var_17);
        }
        M2C_FIELD(arg0, M2C_UNK (**)(void *, void *), 0xC4)(arg0, var_17);
        return 0;
    }
    func_002A0890(7, &D_0061C428);
block_17:
    func_004F4CC8(arg0, 1, 0);
    M2C_FIELD(arg0, s64 *, 0x60) = (s64) (M2C_FIELD(arg0, s64 *, 0x60) + 1);
    return -1;
}
