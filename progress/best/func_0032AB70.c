
extern s32 D_0063CFE8[];
void func_0032AB70(s32 a0, s32 a1)
{
    if (a1 == 0xFFFF && a0 != 0)
        D_0063CFE8[0] = -1;
}

typedef struct {
    void *items;
    s32 unk4;
    s32 count;
    s32 unkC;
} S_0032AB;
extern s32 D_0057A6E4;
extern s32 func_004BD430(s32, s32, s32);
void func_0032AC48(void *);
s32 func_0032ABF8(S_0032AB *self)
{
    self->items = (void *)func_004BD430(D_0057A6E4, self->count << 6, 4);
    func_0032AC48(self);
    return self->items != 0;
}

extern void func_0032ABC0(s32);
void func_0032AC48(S_0032AB *self)
{
    s32 i;
    if (self->items != 0) {
        for (i = 0; i < self->count; i++) {
            func_0032ABC0((s32)self->items + (i << 6));
        }
        self->unk4 = 0;
        self->unkC = 0;
    }
}

extern void *D_0055F988;
void func_0032AE28(S_0032AB *self)
{
    s32 i;
    self->unkC = 0;
    for (i = 0; i < self->count; i++) {
        u8 *item = (u8 *)self->items + (i << 6);
        if (*(s32 *)(item + 0x10) == 0x63) {
            if ((u32)(*(s32 *)(item + 0x18) + *(s32 *)(item + 0x1C)) <
                *(u32 *)((u8 *)D_0055F988 + 0x14))
                *(s32 *)(item + 0x10) = 0x64;
            {
                f32 end = *(f32 *)(item + 0x24);
                f32 current = *(f32 *)(item + 0x20);
                if (end < current) {
                    f32 next = end + *(f32 *)((u8 *)D_0055F988 + 0xB0) * 30000.0f;
                    *(f32 *)(item + 0x24) = next;
                    if (current < next)
                        *(f32 *)(item + 0x24) = current;
                }
            }
        }
    }
}
