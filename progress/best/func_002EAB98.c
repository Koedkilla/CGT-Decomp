/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_002EAA20(void *);                      /* extern */
s32 func_002F60E8(s32);                             /* extern */
M2C_UNK func_00365D28(s32, void *, M2C_UNK);        /* extern */
void *func_00365F30(s32, void *);                   /* extern */
extern void *D_0055F71C;
extern s32 D_0055F980;

void func_002EAB98(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_4;
    void *temp_2;
    void *var_18;
    void *var_3;
    void *var_3_2;
    void *var_3_3;

    if ((((s32) M2C_FIELD(arg1, s32 *, 0) >> 0xB) & 1) && (arg0 != D_0055F71C)) {
        var_3 = arg0;
        if (M2C_FIELD(arg0, void **, 0x1C0) != NULL) {
            var_3 = M2C_FIELD(var_3, void **, 0x1C0);
loop_4:
            if (M2C_FIELD(var_3, void **, 0x1C0) != NULL) {
                var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                goto loop_4;
            }
        }
        if (var_3 != D_0055F71C) {
            func_002EAB98(D_0055F71C, arg1);
            return;
        }
        goto block_9;
    }
block_9:
    if (M2C_FIELD(arg1, void **, 0x1C0) != arg0) {
        func_002EAA20(arg1);
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        var_3_2 = temp_2;
        if (temp_2 == NULL) {
            M2C_FIELD(arg0, void **, 0x10) = arg1;
        } else {
            if (M2C_FIELD(var_3_2, void **, 0x14) != NULL) {
                var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
loop_14:
                if (M2C_FIELD(var_3_2, void **, 0x14) != NULL) {
                    var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
                    goto loop_14;
                }
            }
            M2C_FIELD(var_3_2, void **, 0x14) = arg1;
        }
        temp_3 = M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg1, void **, 0x1C0) = arg0;
        if ((temp_3 >> 8) & 1) {
            var_18 = arg0;
            if (M2C_FIELD(var_18, void **, 0x1C0) != NULL) {
                var_18 = M2C_FIELD(var_18, void **, 0x1C0);
loop_21:
                if (M2C_FIELD(var_18, void **, 0x1C0) != NULL) {
                    var_18 = M2C_FIELD(var_18, void **, 0x1C0);
                    goto loop_21;
                }
            }
            temp_4 = M2C_FIELD(var_18, s32 *, 0x1A0);
            if (temp_4 != 0) {
                if ((temp_3 >> 0xB) & 1) {
                    if ((temp_3 >> 8) & 1) {
                        goto block_33;
                    }
                } else {
                    var_3_3 = NULL;
                    if (!(((s32) M2C_FIELD(arg1, s32 *, 8) >> 1) & 1)) {
                        var_3_3 = func_00365F30(temp_4, arg1);
                    }
                    M2C_FIELD(arg1, void **, 0x18) = var_3_3;
                    if (((var_3_3 != NULL) && !(((s64) (M2C_FIELD(var_3_3, s64 *, 0x90) << 0x1A) >> 0x20) & 1)) || (M2C_FIELD(arg0, s32 *, 8) & 0x4000)) {
block_33:
                        func_00365D28(func_002F60E8(D_0055F980), arg1, 0x4000);
                        return;
                    }
                    func_00365D28(M2C_FIELD(var_18, s32 *, 0x1A0), arg1, 0);
                }
            }
        }
    }
}
