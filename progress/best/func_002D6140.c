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

M2C_UNK func_002D5CB0(void *, f32);                 /* extern */
M2C_UNK func_002D6050();                            /* extern */
M2C_UNK func_002D62E0(void *);                      /* extern */
M2C_UNK func_004BCB80(void *, f32, f32);            /* extern */

void func_002D6140(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f1_2;

    func_002D6050();
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s128 *, 0x50) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0xD0) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(arg0, s128 *, 0x70) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
    M2C_FIELD(arg0, s128 *, 0x80) = (s128) M2C_FIELD(arg1, s128 *, 0x30);
    M2C_FIELD(arg0, s128 *, 0xE0) = (s128) M2C_FIELD(arg1, s128 *, 0x40);
    M2C_FIELD(arg0, s128 *, 0x90) = (s128) M2C_FIELD(arg1, s128 *, 0x40);
    M2C_FIELD(arg0, s128 *, 0xA0) = (s128) M2C_FIELD(arg1, s128 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0xB0) = (f32) M2C_FIELD(arg1, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0xB4) = (f32) M2C_FIELD(arg1, f32 *, 0x64);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0xB8) = temp_f1;
    if (temp_f1 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xB8) = (f32) (1.0f / temp_f1);
    }
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0xBC) = temp_f1_2;
    if (temp_f1_2 != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) (1.0f / temp_f1_2);
    }
    func_002D5CB0(arg0 + 0x130, M2C_FIELD(arg1, f32 *, 0x80));
    func_002D5CB0(arg0 + 0x138, M2C_FIELD(arg1, f32 *, 0x78));
    func_002D5CB0(arg0 + 0x140, M2C_FIELD(arg1, f32 *, 0x7C));
    func_002D5CB0(arg0 + 0x148, M2C_FIELD(arg1, f32 *, 0x84));
    if ((M2C_FIELD(arg1, f32 *, 0x80) != 0.0f) || (M2C_FIELD(arg1, f32 *, 0x78) != 0.0f) || (M2C_FIELD(arg1, f32 *, 0x7C) != 0.0f) || (M2C_FIELD(arg1, f32 *, 0x84) != 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) | 2);
    }
    func_004BCB80(arg0 + 0x60, M2C_FIELD(arg1, f32 *, 0x70), M2C_FIELD(arg1, f32 *, 0x74));
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) M2C_FIELD(arg1, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0x12C) = (s32) M2C_FIELD(arg1, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) M2C_FIELD(arg1, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x124) = (s32) M2C_FIELD(arg1, s32 *, 0x8C);
    func_002D62E0(arg0);
}
