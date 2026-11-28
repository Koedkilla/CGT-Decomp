/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00248E48(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00284B20(void *);                      /* extern */
M2C_UNK func_00284C50(void *);                      /* extern */
M2C_UNK func_00284D98(void *);                      /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_003D7418(void *, u8);                      /* extern */
s32 func_004C5418(s32);                             /* extern */
extern s32 D_00555F30;
extern s32 D_006335A0;

void func_00285398(void *arg0) {
    s32 temp_3;
    void *temp_4;
    void *temp_4_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_3) {                               /* irregular */
    case 1:
        temp_4 = M2C_FIELD(arg0, void **, 0x9C);
        if (func_004C5418(func_003D7418(temp_4, M2C_FIELD(temp_4, u8 *, 0x3C))) == 0) {
block_10:
            func_00248E48(D_00555F30, 0x80004011, 0);
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
            return;
        }
        func_00284C50(arg0);
        return;
    case 3:
        temp_4_2 = M2C_FIELD(arg0, void **, 0x9C);
        if (func_004C5418(func_003D7418(temp_4_2, M2C_FIELD(temp_4_2, u8 *, 0x3C))) != 0) {
            func_00284B20(arg0);
            return;
        }
        goto block_10;
    case 2:
        func_00284D98(arg0);
        return;
    }
}
