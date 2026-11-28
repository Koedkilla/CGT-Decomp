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

M2C_UNK func_001529C0();                            /* extern */
M2C_UNK func_0018BB40(s32, M2C_UNK);                /* extern */
M2C_UNK func_0018BB90(s32, s32);                    /* extern */
M2C_UNK func_00191208(M2C_UNK *);                   /* extern */
M2C_UNK func_00191248(M2C_UNK *);                   /* extern */
M2C_UNK func_00191260(M2C_UNK *);                   /* extern */
M2C_UNK func_00191278(M2C_UNK *);                   /* extern */
M2C_UNK func_00191290(M2C_UNK *);                   /* extern */
M2C_UNK func_001912B0(M2C_UNK *);                   /* extern */
M2C_UNK func_001912C8(M2C_UNK *);                   /* extern */
M2C_UNK func_00191418(M2C_UNK *);                   /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
s32 func_00385D38(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
extern s32 D_005520AC;
extern s32 D_005564F4;
extern s32 D_005627C8;
extern s32 D_00627080;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

void func_0018E4C0(s32 arg0, u32 arg1) {
    if (arg0 == 2) {
        if ((u32) (arg1 - 1) < 3U) {
            func_0018BB40(D_00627080, 1);
            func_0018BB90(D_00627080, func_00320F50(D_005520AC, 0xFE52B113));
            if (arg1 == 1) {
                M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xF23EA323);
            }
            goto block_9;
        }
        if (arg1 == 6) {
            M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x215067A4);
            func_00191418(&D_0062B940);
        } else if (arg1 == 9) {
            if (func_00385D38(D_005627C8, 0, 0) == 0) {
                func_002728F0(D_005564F4, 1);
                func_003BC678(D_006335A0, 0x692031E5, 4);
                M2C_FIELD(&D_0062B940, s32 *, 0x48C) = 0;
            }
block_9:
            func_00191418(&D_0062B940);
        }
    } else {
        func_001529C0();
        switch (arg1) {
        case 0:
            func_00191208(&D_0062B940);
            break;
        case 1:
        case 2:
        case 3:
            func_00191248(&D_0062B940);
            break;
        case 4:
            func_00191260(&D_0062B940);
            break;
        case 5:
            func_00191278(&D_0062B940);
            break;
        case 6:
            func_00191290(&D_0062B940);
            break;
        case 10:
            func_001912C8(&D_0062B940);
            break;
        case 9:
            func_001912B0(&D_0062B940);
            break;
        }
    }
}
