#if defined(__GNUC__) && defined(__mips__)
typedef int s128_19 __attribute__((mode(TI)));
#else
typedef struct { u64 lo, hi; } s128_19;
#endif
void *func_003192A0(s32, s32);
void func_0019DBE0(s32 arg0, s128_19 value) {
    void *object = func_003192A0(D_0055F9C0, arg0);
    if (object != NULL) {
        *(s128_19 *)((u8 *)object + 0x110) = value;
    }
}
