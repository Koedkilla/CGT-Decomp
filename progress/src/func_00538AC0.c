/* identical to func_00538A90 (matched), with its names changed by decompdecomp */
extern s32 D_005D5718[];
extern s32 func_004BD898(void *);
s32 func_00538AC0(void *obj, s32 flags) {
    s32 result = (s32)D_005D5718;
    *(s32 **)((char *)obj + 0xC) = D_005D5718;
    if (flags & 1) result = func_004BD898(obj);
    return result;
}
