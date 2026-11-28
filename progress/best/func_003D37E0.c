/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

static s32 m2c_sp[64];
u8 func_003C89F8();                     /* extern */
s8 func_003D5410(); /* extern */
s32 func_004C6338();                  /* extern */
M2C_UNK func_004C71CC();         /* extern */
extern s32 D_00563EB0;
extern s32 D_00563EC8;

void func_003D37E0(void *arg0, void **arg1, u16 *arg2) {
    s32 sp100;
    s32 sp104;
    f32 sp108;
    f32 sp10C;
    s32 sp110;
    M2C_UNK temp_5_2;
    M2C_UNK temp_8;
    s32 temp_3;
    s8 temp_2_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;

    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, u8 *, 0));
    sp100 = temp_3;
    temp_2_2 = temp_2 + 4;
    *arg1 = temp_2_2;
    func_004C71CC(m2c_sp, temp_2_2, sp100);
    *(m2c_sp + temp_3) = 0;
    temp_5 = *arg1 + temp_3;
    *arg1 = temp_5;
    M2C_FIELD(arg0, s32 *, 4) = func_004C6338(m2c_sp, temp_5);
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(*arg1, u8 *, 0));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    if ((u16) *arg2 < 0x2DU) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(temp_4, u8 *, 4);
        *arg1 += 1;
    } else {
        temp_5_2 = M2C_UNALIGNED32(M2C_FIELD(temp_4, u8 *, 4));
        sp104 = temp_5_2;
        *arg1 = temp_4 + 8;
        M2C_FIELD(arg0, u8 *, 8) = func_003C89F8(D_00563EB0, temp_5_2);
    }
    if ((u16) *arg2 >= 0x34U) {
        M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(*arg1, u8 *, 0));
        *arg1 += 4;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(*arg1, u8 *, 0);
    *arg1 += 1;
    if ((u16) *arg2 < 0x36U) {
        M2C_FIELD(arg0, u8 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, u8 *, 0x18) & ~0x20 & ~0x40);
    }
    if ((u16) *arg2 < 0x33U) {
        M2C_FIELD(arg0, u8 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, u8 *, 0x18) & ~8);
    }
    if ((u16) *arg2 < 0x34U) {
        M2C_FIELD(arg0, u8 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, u8 *, 0x18) & ~0x10);
    }
    if ((u16) *arg2 < 0x3AU) {
        M2C_FIELD(arg0, u8 *, 0x18) = (s32) ((s32) M2C_FIELD(arg0, u8 *, 0x18) & ~0x80);
    }
    M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(*arg1, u8 *, 0);
    temp_2_3 = *arg1;
    temp_3_2 = temp_2_3 + 1;
    *arg1 = temp_3_2;
    sp108 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 1));
    *arg1 = temp_2_3 + 5;
    sp10C = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    *arg1 = temp_2_3 + 9;
    M2C_FIELD(arg0, f32 *, 0x1C) = sp108;
    M2C_FIELD(arg0, f32 *, 0x20) = sp10C;
    if ((u16) *arg2 >= 0x34U) {
        temp_3_3 = *arg1;
        temp_8 = M2C_UNALIGNED32(M2C_FIELD(temp_3_3, u8 *, 0));
        sp110 = temp_8;
        *arg1 = temp_3_3 + 4;
        temp_2_4 = func_003D5410(D_00563EC8, 0, sp110, &D_00563EC8, temp_8);
        M2C_FIELD(arg0, s8 *, 0x24) = temp_2_4;
        if ((temp_2_4 & 0xFF) == 0xFF) {
            M2C_FIELD(arg0, s8 *, 0x24) = 0;
        }
    }
}
