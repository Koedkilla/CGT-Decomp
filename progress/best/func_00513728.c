/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

s32 func_004C76FC(s32, s32);                        /* extern */
s32 func_004CA198(u32);                             /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
s32 func_00513A48(s32, M2C_UNK *);                  /* extern */
s32 func_00514200();                                /* extern */
void *func_00514208(s32);                           /* extern */
extern s32 D_0083250C;
extern M2C_UNK D_00832510;
extern u32 D_00832514;
extern u32 D_00832518;
extern s32 D_0083251C;
extern s32 D_00832520;

s32 func_00513728(s32 arg0) {
    s32 temp_2_2;
    s32 var_17;
    u32 temp_3;
    void *temp_2;

    if (D_0083250C == 0) {
        if (func_00514200() >= 0) {
            D_0083250C = 1;
            goto block_3;
        }
        goto block_11;
    }
block_3:
    var_17 = 0;
loop_4:
    temp_2 = func_00514208(var_17);
    if (temp_2 != NULL) {
        var_17 += 1;
        if (func_004C76FC(M2C_FIELD(temp_2, s32 *, 4), arg0) == 0) {
            if (temp_2 != NULL) {
                temp_2_2 = func_004CA198(M2C_FIELD(temp_2, u32 *, 0xC));
                D_00832520 = temp_2_2;
                if (temp_2_2 != 0) {
                    if (func_00513A48(M2C_FIELD(temp_2, s32 *, 0), &D_00832510) >= 0) {
                        temp_3 = M2C_FIELD(temp_2, u32 *, 0xC);
                        D_00832514 = temp_3;
                        D_00832518 = temp_3 >> 1;
                        D_0083251C = M2C_FIELD(temp_2, s32 *, 0x10);
                        return 1;
                    }
                    func_004CA1E8(D_00832520);
                    goto block_11;
                }
block_11:
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_4;
    }
    return 0;
}
