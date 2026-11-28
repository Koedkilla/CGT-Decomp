/* identical to func_0019AB20 (matched), with its names changed by decompdecomp */
typedef union { f32 value; u32 word; } ieee_float_shape_type;

#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)

int func_00294198(f32 x)
{
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    ix = 0x7f800000 - ix;
    return (int)(((u32)(ix)) >> 31);
}

int func_0019AA10(f32 x)
{
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    return (int)((u32)((ix & 0x7fffffff) - 0x7f800000) >> 31);
}

extern s32 D_0033A704[];
extern s32 D_0033A708[];
s32 ovl_netgui_a_func_0019B8A8(s32, s32, s32);
s32 func_001A55F0(s32);

s32 func_0019B080(void)
{
    if (D_0033A704[0] >= 0) {
        ovl_netgui_a_func_0019B8A8(0, 0, 0);
        func_001A55F0(D_0033A704[0]);
        D_0033A704[0] = -1;
        func_001A55F0(D_0033A708[0]);
    }
    return 1;
}
