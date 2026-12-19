
s16 func_0051CFD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 scaled = (arg1 + (arg2 >> 2)) << 16;
    s32 exponent = (scaled >> 23) & 0xF;
    s32 mantissa = (scaled >> 16) & 0x7F;
    s32 rounded = mantissa + 0x80;
    s32 value;
    if (scaled < 0) {
        value = -0x8000;
        if (arg0 == 0) value = 0;
        return (s16)value;
    }
    value = (s16)((rounded << 7) >> (0xE - exponent));
    if (arg0 != 0) value -= 0x8000;
    return (s16)value;
}
