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

M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A0960(M2C_UNK *);                   /* extern */
M2C_UNK func_002A35F8(void *);                      /* extern */
M2C_UNK func_002A38E0(void *);                      /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_002CB040(void *, s32);                     /* extern */
M2C_UNK func_002CB0E8(void *);                      /* extern */
M2C_UNK func_002CB138(void *);                      /* extern */
M2C_UNK func_002CB350(void *, s32);                 /* extern */
M2C_UNK func_002CB370(void *, s32);                 /* extern */
extern M2C_UNK D_005FE760;

s32 func_002CB390(void *arg0, u32 arg1, void *arg2, s32 arg3, void *arg4) {
    s32 temp_23;
    s32 var_20;
    u16 temp_2;
    void *temp_18;

    var_20 = 0;
    if (arg1 == 0xB) {
        return 0x5F;
    }
    temp_18 = M2C_FIELD(arg0, void **, 8);
    temp_23 = func_002A48C8();
    if (temp_18 == NULL) {
        if (arg1 != 0) {
            var_20 = 0x16;
            goto block_39;
        }
        goto block_6;
    }
block_6:
    switch (arg1) {
    case 0:
        var_20 = func_002CB040(arg0, arg3);
block_39:
        func_002A4920(temp_23);
        return var_20;
    case 1:
        func_002CB0E8(temp_18);
        goto block_39;
    case 6:
        func_002A35F8(arg0);
block_26:
        func_002CB138(temp_18);
        goto block_39;
    case 7:
        func_002A38E0(arg0);
        goto block_39;
    case 9:
        if ((arg4 != NULL) && (M2C_FIELD(arg4, s32 *, 0xC) != 0)) {
            var_20 = 0x16;
block_30:
            func_0029F868(arg4);
            goto block_31;
        }
        temp_2 = M2C_FIELD(arg0, u16 *, 6);
        if (arg3 != 0) {
            var_20 = 0x7F;
            if (!(temp_2 & 2)) {
                var_20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK), 0x1C)(arg0, 4, 0, arg3, 0);
                if (var_20 == 0) {
                    goto block_25;
                }
                goto block_31;
            }
            goto block_31;
        }
        if (temp_2 & 2) {
block_25:
            var_20 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 (**)(void *, void *), 0x10)(arg2, arg0);
            if (arg3 != 0) {
                goto block_26;
            }
        } else {
            var_20 = 0x80;
block_31:
            func_0029F868(arg2);
        }
        goto block_39;
    case 12:
        return 0;
    case 2:
    case 3:
    case 4:
    case 8:
    case 13:
    case 17:
        var_20 = 0x5F;
        goto block_39;
    case 14:
        var_20 = 0x5F;
        goto block_30;
    case 15:
        if (M2C_FIELD(temp_18, s32 *, 0x10) == 0) {
            var_20 = 0x16;
        } else {
            func_002CB350(temp_18, arg3);
        }
        goto block_39;
    case 16:
        if (M2C_FIELD(temp_18, s32 *, 0xC) == 0) {
            var_20 = 0x80;
        } else {
            func_002CB370(temp_18, arg3);
        }
        goto block_39;
    default:
        func_002A0960(&D_005FE760);
        goto block_39;
    }
}
