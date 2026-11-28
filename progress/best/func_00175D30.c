/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_0016C638(s32);                         /* extern */
M2C_UNK func_0016C6F0(s32);                         /* extern */
extern M2C_UNK func_00332C90;

void func_00175D30(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_2;
    s32 var_2_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_16 = 0;
    M2C_FIELD(&func_00332C90, M2C_UNK (**)(), 0xFC)();
    var_2 = 0 < 0x28;
    if (M2C_FIELD(arg0, s32 *, 0x914) <= 0) {
        goto block_10;
    }
    var_2_2 = 0 * 4;
loop_2:
    temp_4 = M2C_FIELD((arg0 + var_2_2), s32 *, 0x99C);
    if (temp_4 == 0) {
        goto block_4;
    }
    func_0016C638(temp_4);
block_4:
    var_16 += 1;
    var_2_2 = var_16 * 4;
    if (var_16 < M2C_FIELD(arg0, s32 *, 0x914)) {
        goto loop_2;
    }
    goto block_9;
block_7:
    temp_4_2 = M2C_FIELD((arg0 + (var_16 * 4)), s32 *, 0x99C);
    var_16 += 1;
    if (temp_4_2 == 0) {
        goto block_9;
    }
    func_0016C6F0(temp_4_2);
block_9:
    var_2 = var_16 < 0x28;
block_10:
    if (var_2 == 0) {
        goto block_12;
    }
    goto block_7;
block_12:
    return;
}
