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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32);     /* extern */
M2C_UNK func_002C6D68(s32);                         /* extern */
M2C_UNK func_004D5120();                            /* extern */
s32 func_004D51D0();                                /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
s32 func_004F83F0(s32);                             /* extern */
M2C_UNK func_004F93A0(void *, void *);              /* extern */
M2C_UNK func_004F9CA0(void *);                      /* extern */
M2C_UNK func_004FC120(void *, M2C_UNK);             /* extern */
M2C_UNK func_004FCAA8(s32, s32);                    /* extern */
s32 func_004FF448();                                /* extern */
extern M2C_UNK D_0061CDF8;

void func_004F9D50(void *arg0, u32 arg1) {
    void *temp_18;

    temp_18 = M2C_FIELD(arg0, void **, 0x1B8);
    if ((arg1 < 7U) && (arg1 >= 4U) && (func_004FF448() >= 0)) {
        func_004FCAA8(M2C_FIELD(arg0, void **, 0x188) + 0x3E8, M2C_FIELD(arg0, s32 *, 0x58));
        func_002A0890(6, &D_0061CDF8, func_004F83F0(M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), M2C_UNK *, 0x3E8)) & (0xFFFF0000U >> 0x20)));
        func_004D6148(0x186A0);
    }
    func_004F93A0(arg0 + 0x8C4, arg0 + 0x8CA);
    func_004FC120(arg0, 0);
    func_004F9CA0(arg0);
    if (M2C_FIELD(temp_18, s32 *, 0x40) >= 0) {
        M2C_FIELD(temp_18, s32 *, 0x30) = (s32) (M2C_FIELD(temp_18, s32 *, 0x30) | 0x20000000);
        M2C_FIELD(temp_18, M2C_UNK (**)(M2C_UNK), 0x1C)(0x20000000);
    }
    func_002C6D68(func_004D51D0());
    func_004D5120();
}
