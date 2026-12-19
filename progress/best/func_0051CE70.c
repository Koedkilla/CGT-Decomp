
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_0051CE70(void *arg0) {
    s32 temp = (s32)M2C_FIELD(arg0, u16 *, 0xE) << 16;
    s32 signed_temp = temp >> 16;
    s32 factor = temp >> 18;
    s32 base;
    s32 difference;
    if (signed_temp >= 0x100) return M2C_FIELD(arg0, s16 *, 8);
    base = (s32)((s64)(M2C_FIELD(arg0, u64 *, 0) << 26) >> 32);
    difference = M2C_FIELD(arg0, s16 *, 8) - base;
    if (difference > 0) {
        difference *= factor;
    } else {
        if (difference >= 0) goto done;
        difference = difference * factor + 0x3F;
    }
    base += difference >> 6;
done:
    return base;
}
