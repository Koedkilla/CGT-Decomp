typedef struct NgDisp {
    s32 unk0;
    s32 pad4[7];
    s32 unk20;
    s32 unk24;
    s32 unk28;
} NgDisp;

extern s32 D_0033A6A0;
extern s32 D_0033A6A4;
extern NgDisp D_0033A6A8;

extern u32 *D_00F7D3C0;
extern u32 *D_00F7D3C4;
extern u32 D_00F7D3C8;

u32 *func_001975F8(s32 size);
void func_00197708(u32 *p);
void func_00197B90(u32 *hdr, s32 words, s32 used);
s32 func_00197398(void);
s32 func_001196E0(s32);
s32 func_00197220(s32, s32, s32);
void func_00197310(s32, s32, s32, s16, s16, s16);

void *func_00197828(u32 align, s32 size) {
    u32 *p;
    u32 *q;
    u32 pad;
    u32 words;
    s32 tail;
    s32 head;

    p = func_001975F8(size + align + 1);
    if (align & 3) {
        return NULL;
    }
    if (p == NULL) {
        return NULL;
    }
    pad = align - (u32)p % align;
    if (pad != 0) {
        tail = p[-1] & 0x7FFFFFFF;
        words = pad >> 2;
        q = (u32 *)((u8 *)p + pad);
        tail -= words;
        head = words - 1;
        func_00197B90(q - 1, tail, 1);
        func_00197B90(p - 1, head, 0);
        func_00197708(p);
        p = q;
    }
    return p;
}

s32 func_00197588(u32 *base, u32 size) {
    u32 pad;

    pad = 4 - ((u32)base & 3);
    if (pad != 0) {
        D_00F7D3C0 = (u32 *)((u8 *)base - pad);
        size -= pad;
    }
    D_00F7D3C0 = base;
    D_00F7D3C8 = size >> 2;
    D_00F7D3C4 = D_00F7D3C0 + D_00F7D3C8;
    func_00197B90(D_00F7D3C0, D_00F7D3C8 - 1, 0);
    return 0;
}

s32 func_001974D8(s32 arg0, s32 arg1) {
    NgDisp *d;
    s32 odd;
    s32 ret;

    D_0033A6A0++;
    odd = (func_00197398() == 0);
    d = &D_0033A6A8;
    D_0033A6A4 = odd;
    d->unk28 = odd;
    ret = func_00197220(arg0, arg1, D_0033A6A0);
    func_00197310(arg0, arg1, D_0033A6A0, d->unk20, d->unk24, D_0033A6A4);
    return ret;
}

s32 func_00197428(s32 arg0, s32 arg1) {
    NgDisp *d;
    s32 odd;
    s32 ret;

    D_0033A6A0++;
    odd = (func_001196E0(0) == 0);
    d = &D_0033A6A8;
    D_0033A6A4 = odd;
    d->unk28 = odd;
    ret = func_00197220(arg0, arg1, D_0033A6A0);
    func_00197310(arg0, arg1, D_0033A6A0, d->unk20, d->unk24, D_0033A6A4);
    return ret;
}
