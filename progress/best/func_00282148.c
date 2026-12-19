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

M2C_UNK func_00158F78(M2C_UNK *);                   /* extern */
M2C_UNK func_0018BB40(s32, M2C_UNK, u32);           /* extern */
M2C_UNK func_0018BB90(s32, s32);                    /* extern */
M2C_UNK func_00190F90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003C1250(s32, M2C_UNK);                /* extern */
M2C_UNK func_003C14B8(s32, s32);                    /* extern */
s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
extern s32 D_005520AC;
extern s32 D_0055663C;
extern s32 D_00627080;
extern M2C_UNK D_00627950;
extern M2C_UNK D_0062B940;
extern s32 D_006335A0;

s32 func_00282148(void *arg0, s32 arg1, void *arg2) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_20;
    u32 temp_6;

    temp_18 = arg0 + 0x24;
    temp_17 = func_003C1C00(temp_18, 0x95455F4B);
    temp_20 = func_003C1C00(temp_18, 0xA6DFFC80);
    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 4) {
                return 0;
            }
            temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
            if (temp_6 != 0x95455F4B) {
                if (temp_6 <= 0x95455F4BU) {
                    if (temp_6 != 0x2758EC91) {
                        goto block_19;
                    }
                    func_0018BB40(D_00627080, 1, temp_6);
                    func_0018BB90(D_00627080, func_00320F50(D_005520AC, 0xFE52B113));
                    func_003BC678(D_006335A0, 0xF23EA323, 4);
                    return 1;
                }
                if (temp_6 == 0xA6DFFC80) {
                    func_00190F90(&D_0062B940, 1, 1);
                    M2C_FIELD(&D_0062B940, s64 *, 0x480) = (s64) ((M2C_FIELD(&D_0062B940, s64 *, 0x480) & ~0x100) | 0x100);
                    return 1;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            }
            func_00190F90(&D_0062B940, 2, 1);
            return 1;
        }
        switch (arg1) {                             /* irregular */
        case 21:
            D_0055663C = 0;
            func_00158F78(&D_00627950);
            if ((temp_17 != 0) && (temp_20 != 0)) {
                func_003C1250(temp_17, 0);
                func_003C14B8(temp_18, temp_17);
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return 0;
        case 30:
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xF7FFFFFF) | 0x08000000) & 0xEFFFFFFF) | 0x10000000);
            return 1;
        default:
            return 0;
        }
    } else {
block_19:
        return 0;
    }
}
