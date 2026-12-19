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

M2C_UNK func_0040EA50(void *);                      /* extern */
M2C_UNK func_0041B7C0(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_0041CB90(s32, M2C_UNK);                /* extern */
M2C_UNK func_0041D708(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
M2C_UNK func_00544278(M2C_UNK *, s32 **);           /* extern */
M2C_UNK func_00544E10(M2C_UNK *, void *);           /* extern */
M2C_UNK func_00549600(M2C_UNK *, void *);           /* extern */
extern s32 D_00561678;
extern M2C_UNK D_00637088;
extern M2C_UNK D_007A6278;
extern M2C_UNK D_007A62C8;
extern M2C_UNK D_007A63B8;

void func_0040CAE0(void *arg0) {
    s32 **temp_5;
    s32 **temp_5_2;
    s32 *temp_3_2;
    s32 *temp_3_3;
    s32 *temp_4;
    s32 *temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    u32 temp_3;
    u32 var_17;

    if (!(((s32) M2C_FIELD(arg0, s32 *, 0x14) >> 0xB) & 1)) {
        if ((M2C_FIELD(arg0, s32 *, 0xC) ^ 2) != 0) {
            func_00549600(&D_00637088, arg0 + 0xF0);
        }
        temp_3 = M2C_FIELD(arg0, u32 *, 0x10);
        switch (temp_3) {
        case 0:
        case 3:
            temp_3_2 = M2C_FIELD(arg0, s32 **, 0xE4);
            temp_5 = arg0 + 0xE4;
            if (temp_3_2 != NULL) {
                if (*temp_3_2 != D_00561678) {
                    func_00544278(&D_007A6278, temp_5);
                } else {
                    func_00544278(&D_007A62C8, temp_5);
                }
            }
            var_17 = 0;
            if (((s64) (M2C_FIELD(arg0, s64 *, 0xE0) << 0x18) >> 0x20) & 7) {
loop_13:
                temp_5_2 = (var_17 * 4) + M2C_FIELD(arg0, s32 *, 0xE8);
                temp_3_3 = *temp_5_2;
                if (temp_3_3 != NULL) {
                    if (*temp_3_3 != D_00561678) {
                        func_00544278(&D_007A6278, temp_5_2);
                    } else {
                        func_00544278(&D_007A62C8, temp_5_2);
                    }
                }
                var_17 += 1;
                if (var_17 < (u32) (((s64) (M2C_FIELD(arg0, s64 *, 0xE0) << 0x18) >> 0x20) & 7)) {
                    goto loop_13;
                }
            }
            break;
        case 1:
            temp_4 = M2C_FIELD(arg0, s32 **, 0xE4);
            if (temp_4 != NULL) {
                func_0041D708(temp_4, 3);
                M2C_FIELD(arg0, s32 **, 0xE4) = NULL;
            }
            break;
        case 2:
            temp_4_2 = M2C_FIELD(arg0, s32 **, 0xE4);
            if (temp_4_2 != NULL) {
                func_0041B7C0(temp_4_2, 3);
                M2C_FIELD(arg0, s32 **, 0xE4) = NULL;
            }
            break;
        case 4:
            if (M2C_FIELD(arg0, s32 **, 0xE4) != NULL) {
                func_00544E10(&D_007A63B8, arg0 + 0xE4);
            }
            break;
        }
        func_0040EA50(arg0);
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x108);
        if (temp_4_3 != 0) {
            func_004BD8B8(temp_4_3);
            M2C_FIELD(arg0, s32 *, 0x108) = 0;
        }
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0x110);
        if (temp_4_4 != 0) {
            func_0041CB90(temp_4_4, 3);
            M2C_FIELD(arg0, s32 *, 0x110) = 0;
        }
    }
}
