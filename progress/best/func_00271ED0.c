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

M2C_UNK func_0();                                   /* extern */
M2C_UNK func_00275848(s32);                         /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
void *func_003C1C00(void *, M2C_UNK);               /* extern */
extern void *D_0055F98C;
extern s32 D_00632834;
extern s32 D_006335A0;

s32 func_00271ED0(void *arg0, s32 arg1) {
    s32 temp_3;
    void *temp_16;
    void *temp_4;
    void *temp_5;

    if (arg1 != 0x15) {
        if (arg1 < 0x16) {
            if (arg1 != 5) {
                return 0;
            }
            temp_3 = M2C_FIELD(arg0, s32 *, 0x64);
            switch (temp_3) {                       /* irregular */
            case 0x32:
                func_003BC678(D_006335A0, 0xBC5DF6CE, 4);
                return 1;
            case 0x33:
                func_0();
                M2C_FIELD(arg0, s32 *, 0x78) = 1;
                M2C_FIELD(arg0, s32 *, 0x64) = 0x34;
                func_00275848(D_00632834);
                M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
                goto block_13;
            default:
                return 0;
            }
        } else {
            if (arg1 != 0x16) {
                if (arg1 == 0x1D) {
                    temp_16 = arg0 + 0x24;
                    M2C_FIELD(arg0, void **, 0x70) = func_003C1C00(temp_16, 0x1D7808E2);
                    M2C_FIELD(arg0, void **, 0x74) = func_003C1C00(temp_16, 0x330388AD);
                }
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
    } else {
        temp_5 = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4 = M2C_FIELD(arg0, void **, 0x74);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
block_13:
        return 0;
    }
}
