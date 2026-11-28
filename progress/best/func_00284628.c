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

M2C_UNK func_00284E58(void *);                      /* extern */
M2C_UNK func_00284F50(void *);                      /* extern */
M2C_UNK func_00285078(void *, void *);              /* extern */
M2C_UNK func_00285398(void *, u32);                 /* extern */
M2C_UNK func_00285C90(void *);                      /* extern */
M2C_UNK func_00285C98(void *, u32);                 /* extern */
M2C_UNK func_00285D40(void *, u32);                 /* extern */
M2C_UNK func_00285DE0(void *);                      /* extern */
s32 func_0028C968(void *);                          /* extern */
s32 func_0028C970(void *);                          /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_003CF9F0(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003D7790(s32, s32);                    /* extern */
extern void *D_006335A0;

s32 func_00284628(void *arg0, s32 arg1, void *arg2) {
    s32 temp_3;
    s32 temp_5_3;
    s32 var_2;
    u32 temp_5;
    void *temp_2;
    void *temp_3_2;
    void *temp_5_2;

    if (arg1 != 0x15) {
        if (arg1 < 0x16) {
            switch (arg1) {                         /* switch 1; irregular */
            case 4:                                 /* switch 1 */
                if (M2C_FIELD(arg0, s32 *, 0x6C) == arg1) {
                    func_00284E58(arg0);
                    func_003BC678(D_006335A0, 0x8E9E69B0, 4);
                }
                var_2 = 0;
                if (arg2 != NULL) {
                    temp_5 = M2C_FIELD(arg2, u32 *, 0x10);
                    if (temp_5 != 0xD2393E0F) {
                        if (temp_5 <= 0xD2393E0FU) {
                            if (temp_5 != 0x09857724) {
                                return 0;
                            }
                            func_00285398(arg0, temp_5);
                            goto block_35;
                        }
                        if (temp_5 != 0xE434A0F6) {
                            return 0;
                        }
                        func_00285C98(arg0, temp_5);
                        goto block_35;
                    }
                    func_00285D40(arg0, temp_5);
                    goto block_35;
                }
                /* Duplicate return node #36. Try simplifying control flow for better match */
                return var_2;
            case 5:                                 /* switch 1 */
                func_00285DE0(arg0);
                goto block_35;
            default:                                /* switch 1 */
                return 0;
            }
        } else {
            if (arg1 != 0x1D) {
                if (arg1 < 0x1E) {
                    if (arg1 != 0x16) {
                        return 0;
                    }
                    func_00285C90(arg0);
                    goto block_35;
                }
                if (arg1 != 0x1F8) {
                    return 0;
                }
                temp_2 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xB21B730A);
                if (func_0028C968(temp_2) == 1) {
                    func_003BC678(D_006335A0, 0xE7819B23, 4);
                    temp_5_2 = M2C_FIELD(temp_2, void **, 0x6C);
                    M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & ~0x400);
                    return 1;
                }
                temp_3 = M2C_FIELD(arg0, s32 *, 0xA8);
                temp_5_3 = func_0028C970(temp_2);
                switch (temp_3) {                   /* switch 2; irregular */
                case 1:                             /* switch 2 */
                    func_003D7790(M2C_FIELD(arg0, s32 *, 0x9C), temp_5_3);
                    break;
                case 2:                             /* switch 2 */
                    func_003D7790(M2C_FIELD(arg0, s32 *, 0xA0), temp_5_3);
                    break;
                }
                M2C_FIELD(arg0, s32 *, 0xA8) = 0;
                temp_3_2 = M2C_FIELD(temp_2, void **, 0x6C);
                M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) & ~0x400);
                func_003BC678(D_006335A0, 0xE7819B23, 4);
                goto block_35;
            }
            func_00284F50(arg0);
            goto block_35;
        }
    } else {
        func_00285078(arg0, arg2);
block_35:
        var_2 = 1;
        return var_2;
    }
}
