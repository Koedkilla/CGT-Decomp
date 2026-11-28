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
M2C_UNK func_0029F868();                      /* extern */
M2C_UNK func_002A0890(); /* extern */
M2C_UNK func_002A0960();                   /* extern */
s32 func_002A48C8();                  /* extern */
M2C_UNK func_002A4920();                    /* extern */
M2C_UNK func_002C6F38();                       /* extern */
M2C_UNK func_002CEEA0(); /* extern */
extern M2C_UNK D_0055C9D0;
extern M2C_UNK D_0055E1B0;
extern s32 D_0055E764;
extern M2C_UNK D_005FE2E8;
extern M2C_UNK D_005FE308;

s32 func_002C9040(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 sp100;
    s32 temp_20;
    s32 temp_3;
    s32 temp_6;
    s32 var_4;
    s64 temp_4;
    s64 temp_5;
    u8 temp_7;

    if (!(M2C_FIELD(arg1, u16 *, 0x12) & 2)) {
        func_002A0960(&D_005FE2E8);
    }
    temp_6 = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s64 *, 0xB0) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 0);
    M2C_FIELD(arg0, s64 *, 0xB8) = (s64) M2C_FIELD(&D_0055C9D0, s64 *, 8);
    if ((temp_6 != 0) && (M2C_FIELD(arg0, u16 *, 0x30) & 8)) {
        sp100 = (s32) M2C_FIELD(arg2, u8 *, 1);
        func_002CEEA0(temp_6, m2c_sp, temp_6, arg1, &sp100, 4);
    }
    M2C_FIELD(arg1, void **, 0x14) = arg0;
    if ((arg3 != NULL) && (M2C_FIELD(arg3, s32 *, 0x34) & 0x1008)) {
        func_0029F868(arg1);
        temp_3 = M2C_FIELD(arg3, s32 *, 0x34);
        if (temp_3 & 0x1000) {
            var_4 = 0;
        } else {
            var_4 = (temp_3 & 4) ? 0x76 : 0x72;
        }
        return var_4;
    }
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + 1);
    temp_4 = M2C_FIELD(arg0, s64 *, 0x88) + M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s64 *, 0x88) = temp_4;
    temp_7 = M2C_FIELD(arg2, u8 *, 1);
    if (temp_7 != 2) {
        func_002A0890(6, &D_005FE308, arg0 + 0x14, temp_7);
        func_0029F868(arg1);
        return 0x6A;
    }
    temp_20 = func_002A48C8(temp_4, &D_005FE308);
    if (M2C_FIELD(&D_0055E1B0, s32 *, 8) < M2C_FIELD(&D_0055E1B0, s32 *, 0xC)) {
        M2C_FIELD(arg1, s32 *, 4) = 0;
        if (M2C_FIELD(&D_0055E1B0, void **, 4) != NULL) {
            M2C_FIELD(M2C_FIELD(&D_0055E1B0, void **, 4), void **, 4) = arg1;
        } else {
            M2C_FIELD(&D_0055E1B0, void **, 0) = arg1;
        }
        M2C_FIELD(&D_0055E1B0, void **, 4) = arg1;
        M2C_FIELD(&D_0055E1B0, s32 *, 8) = (s32) (M2C_FIELD(&D_0055E1B0, s32 *, 8) + 1);
        D_0055E764 |= 4;
        func_002C6F38(&D_0055E764);
        M2C_FIELD(arg0, s64 *, 0x58) = (s64) (M2C_FIELD(arg0, s64 *, 0x58) + 1);
        temp_5 = M2C_FIELD(arg0, s64 *, 0x80) + M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(arg0, s64 *, 0x80) = temp_5;
        func_002A4920(temp_20, temp_5);
        return 0;
    }
    M2C_FIELD(&D_0055E1B0, s32 *, 0x10) = (s32) (M2C_FIELD(&D_0055E1B0, s32 *, 0x10) + 1);
    func_0029F868(arg1);
    func_002A4920(temp_20);
    return 0x69;
}
