
typedef struct ArrOwner44348 { u8 pad0[0x1C]; u32 align; } ArrOwner44348;
void *func_004BD800(u32, s32);
void func_00544348(ArrOwner44348 *o, u32 count, void **out, s32 heap) {
    u32 raw = (u32)func_004BD800(count-- * 16 + o->align, heap);
    u32 align = o->align;
    u32 rem = raw % align;
    u8 *p = (u8 *)(raw + (align - rem));
    if (rem != 0)
        align = rem;
    *out = p;
    p[-1] = (u8)align;
    if (count == 0xFFFFFFFFu)
        goto done;
loop:
    count -= 1;
    if (count != 0xFFFFFFFFu)
        goto loop;
done:
    ;
}
