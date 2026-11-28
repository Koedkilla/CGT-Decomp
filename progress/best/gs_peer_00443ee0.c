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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00447658(); /* extern */
M2C_UNK func_00448D78(); /* extern */
M2C_UNK func_004C7374(); /* extern */
s32 func_004C7960();                     /* extern */
M2C_UNK func_004C7AA8();      /* extern */
M2C_UNK func_004C7E28();     /* extern */
extern s32 D_00569220;
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_00611A10;
extern M2C_UNK func_00443080;
extern M2C_UNK func_004431E8;
extern M2C_UNK func_00443568;
extern M2C_UNK func_00443A48;
extern M2C_UNK func_00443BF0;

void func_00443EE0(void *arg0) {
    s32 temp_18;
    s32 temp_19;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_20;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x301, &D_00611888);
    }
    temp_16 = arg0 + 0xBA4;
    func_004C7374(temp_16, 0, 0x5CC);
    temp_17 = arg0 + 0x60;
    temp_18 = arg0 + 0xB58;
    temp_19 = arg0 + 0xB78;
    func_00448D78(temp_16, temp_17, temp_18, temp_19, M2C_FIELD(arg0, s32 *, 0xB98), &func_00443080, arg0);
    func_00447658(arg0 + 0x173C, M2C_FIELD(arg0, s32 *, 0xB9C), D_00569220, &func_004431E8, arg0);
    temp_16_2 = arg0 + 0x1170;
    temp_20 = arg0 + 0x18D8;
    func_004C7374(temp_16_2, 0, 0x5CC);
    func_00448D78(temp_16_2, temp_17, temp_18, temp_19, M2C_FIELD(arg0, s32 *, 0xB98), &func_00443568, arg0);
    func_004C7E28(m2c_sp, temp_17, 0x20);
    func_004C7AA8(m2c_sp, &D_00611A10, 0x20 - func_004C7960(m2c_sp, 0));
    func_004C7374(temp_20, 0, 0x5CC, 0);
    func_00448D78(temp_20, m2c_sp, temp_18, temp_19, M2C_FIELD(arg0, s32 *, 0xB98), &func_00443A48, arg0);
    func_00447658(arg0 + 0x1EA4, M2C_FIELD(arg0, s32 *, 0xB9C), D_00569220, &func_00443BF0, arg0);
    M2C_FIELD(arg0, s32 *, 0xB50) = 0;
    M2C_FIELD(arg0, s32 *, 0xBA0) = 1;
}
