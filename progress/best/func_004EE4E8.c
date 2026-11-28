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

M2C_UNK func_004EC288(void *, M2C_UNK *, s16);      /* extern */
s64 func_004EE7C8(void *);                          /* extern */
s32 func_004EEA30(void *, M2C_UNK, s64);            /* extern */
M2C_UNK func_004EEB58(void *);                      /* extern */
M2C_UNK func_004EEB90(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_0061B4A0;

s32 func_004EE4E8(void *arg0) {
    s16 temp_2;
    s32 temp_3;
    s32 var_18;
    s32 var_2;
    s64 temp_4;
    s64 temp_6;

    var_18 = 0;
loop_1:
    func_004EEB58(arg0);
    *(s32 *)0x10002000 = 0x30000000;
    M2C_FIELD(arg0, s32 *, 0x82C) = 0x30000000;
    M2C_FIELD(arg0, s32 *, 0x828) = 0;
    temp_6 = func_004EE7C8(arg0);
    temp_4 = *(s64 *)0x10002030;
    M2C_FIELD(arg0, s32 *, 0x848) = (s32) ((s64) (temp_4 << 0x20) >> 0x20);
    if (temp_4 < 0) {
        M2C_FIELD(arg0, s32 *, 0x84C) = (s32) ((0x20 - (*(s32 *)0x10002020 & 0x1F)) & 0x1F);
    } else {
        M2C_FIELD(arg0, s32 *, 0x84C) = 0x20;
    }
    temp_2 = temp_6 & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (((s64) (temp_6 << 0x20) >> 0x20) == 0);
    if (temp_2 != 0x22) {
        if ((u32) temp_2 < 0x23U) {
            if (temp_2 != 0) {
                var_18 += temp_2;
                goto block_18;
            }
            temp_3 = func_004EEA30(arg0, 0xB, temp_6);
            if (M2C_FIELD(arg0, s32 *, 0x858) != 0) {
                if (temp_3 == 0xF) {
                    func_004EEB90(arg0, 0xB);
                    goto block_15;
                }
                goto block_17;
            }
block_17:
            func_004EC288(arg0, &D_0061B4A0, temp_2);
            M2C_FIELD(arg0, s32 *, 0x12C) = 1;
            return 1;
        }
        if (temp_2 != 0x23) {
            var_18 += temp_2;
block_18:
            var_2 = 0;
        } else {
            var_2 = 1;
            var_18 += 0x21;
        }
        goto block_19;
    }
block_15:
    var_2 = 1;
block_19:
    if (var_2 == 0) {
        return var_18;
    }
    goto loop_1;
}
