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

void *func_002997C8(M2C_UNK);                       /* extern */
void *func_0029F3C8(M2C_UNK, s16);                  /* extern */
void *func_0029F768(void *);                        /* extern */
M2C_UNK func_0029F868(void *);                      /* extern */
M2C_UNK func_002A06C0(s32, s32, u32, u32, u32);     /* extern */
s32 func_002A48C8(void *);                          /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
extern u32 D_0055CE8C;
extern s32 D_00634B40;

void *func_002A01F0(void *arg0, u32 arg1) {
    s32 temp_16;
    s32 var_2;
    s32 var_3;
    u32 temp_16_2;
    u32 temp_3;
    u32 temp_6;
    u32 temp_6_2;
    u32 temp_6_3;
    u32 temp_8;
    u32 var_19;
    u32 var_20;
    void *var_17;
    void *var_18;
    void *var_4;

    var_4 = arg0;
    var_18 = var_4;
    var_20 = arg1;
    if (!(M2C_FIELD(var_18, u16 *, 0x12) & 1)) {
        var_2 = var_20 < 0xE1U;
        if ((u32) (M2C_FIELD(var_18, s32 *, 8) + var_20) < (u32) (var_18 + 0x100)) {
            var_4 = M2C_FIELD(var_18, void **, 0);
            if (var_4 != NULL) {
                var_17 = var_18;
                if (M2C_FIELD(var_18, s32 *, 0xC) >= (s32) var_20) {
                    return var_18;
                }
                var_3 = M2C_FIELD(var_17, s32 *, 0xC);
                var_18 = var_4;
                var_20 -= var_3;
                goto block_18;
            }
        }
        goto block_8;
    }
    var_2 = var_20 < 0xE1U;
block_8:
    if (var_2 != 0) {
        temp_16 = func_002A48C8(var_4);
        var_17 = func_002997C8(0x100);
        func_002A4920(temp_16);
        if (var_17 != NULL) {
            M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x14);
            M2C_FIELD(var_17, u16 *, 0x10) = (u16) M2C_FIELD(var_18, u16 *, 0x10);
            M2C_FIELD(var_17, s32 *, 0) = 0;
            M2C_FIELD(var_17, s32 *, 4) = 0;
            M2C_FIELD(var_17, s16 *, 0x12) = 0;
        } else {
            var_17 = func_0029F3C8(1, (s16) M2C_FIELD(var_18, u16 *, 0x10));
        }
        if (var_17 != NULL) {
            M2C_FIELD(var_17, s32 *, 0xC) = 0;
            if (!(M2C_FIELD(var_18, u16 *, 0x12) & 2)) {
                var_3 = 0;
            } else {
                M2C_ERROR(/* unknown instruction: ldl $v0, 0x1b($s2) */);
                M2C_ERROR(/* unknown instruction: ldr $v0, 0x14($s2) */);
                M2C_ERROR(/* unknown instruction: sdl $v0, 0x1b($s1) */);
                M2C_ERROR(/* unknown instruction: sdr $v0, 0x14($s1) */);
                M2C_FIELD(var_17, s32 *, 0x1C) = (s32) M2C_FIELD(var_18, s32 *, 0x1C);
                M2C_FIELD(var_18, s32 *, 0x1C) = 0;
                M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
                M2C_FIELD(var_17, s16 *, 0x12) = (s16) (M2C_FIELD(var_18, u16 *, 0x12) & 0x7FF6);
                M2C_FIELD(var_18, u16 *, 0x12) = (u16) (M2C_FIELD(var_18, u16 *, 0x12) & 0xFFFD);
                var_3 = M2C_FIELD(var_17, s32 *, 0xC);
            }
block_18:
            var_19 = var_17 - ((M2C_FIELD(var_17, s32 *, 8) + var_3) - 0x100);
loop_21:
            temp_8 = M2C_FIELD(var_18, u32 *, 0xC);
            temp_6 = ((u32) D_0055CE8C >= var_20) ? D_0055CE8C : var_20;
            temp_6_2 = (temp_6 >= var_19) ? var_19 : temp_6;
            temp_16_2 = (temp_6_2 >= temp_8) ? temp_8 : temp_6_2;
            temp_6_3 = temp_16_2;
            var_20 -= temp_16_2;
            func_002A06C0(M2C_FIELD(var_17, s32 *, 8) + var_3, M2C_FIELD(var_18, s32 *, 8), temp_6_3, D_0055CE8C, temp_8);
            var_19 -= temp_16_2;
            M2C_FIELD(var_17, s32 *, 0xC) = (s32) (M2C_FIELD(var_17, s32 *, 0xC) + temp_16_2);
            temp_3 = M2C_FIELD(var_18, u32 *, 0xC) - temp_16_2;
            M2C_FIELD(var_18, u32 *, 0xC) = temp_3;
            if (temp_3 != 0) {
                M2C_FIELD(var_18, s32 *, 8) = (s32) (M2C_FIELD(var_18, s32 *, 8) + temp_16_2);
            } else {
                var_18 = func_0029F768(var_18);
            }
            if ((s32) var_20 > 0) {
                if (var_18 != NULL) {
                    var_3 = M2C_FIELD(var_17, s32 *, 0xC);
                    goto loop_21;
                }
            }
            if ((s32) var_20 <= 0) {
                M2C_FIELD(var_17, void **, 0) = var_18;
                return var_17;
            }
            func_0029F768(var_17);
            goto block_28;
        }
        goto block_28;
    }
block_28:
    func_0029F868(var_18);
    D_00634B40 += 1;
    return NULL;
}
