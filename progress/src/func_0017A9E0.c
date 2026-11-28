typedef struct NetGui {
    u8 pad0[0x604];
    u32 unk604;
    u8 pad608[0xBA8 - 0x608];
    u8 unkBA8[0x20];
    s32 unkBC8;
    u8 padBCC[0xC8C - 0xBCC];
    s32 unkC8C;
    s32 unkC90;
    u8 padC94[0xCC8 - 0xC94];
    u32 unkCC8;
    u8 padCCC[0xD00 - 0xCCC];
    s32 unkD00;
} NetGui;

s32 func_0016CE98(NetGui *self);
s32 func_0016EF50(s32 mgr, unsigned long delay, unsigned long arg, void (*cb)(s32, unsigned long));
void func_0017AAB0(NetGui *self, s32 b);
void func_00190B10(void *a);

/* timer callback: re-arms itself every self->unk604 ticks */
void func_0017AA58(s32 id, unsigned long arg) {
    NetGui *self = (NetGui *)arg;

    func_0017AAB0(self, 1);
    self->unkC90 = func_0016EF50(func_0016CE98(self), self->unk604, (unsigned long)self, func_0017AA58);
}

/* timer callback: toggles the blink flag at +0xBC8 and re-arms itself while blinking is on */
void func_0017A9E0(s32 id, unsigned long arg) {
    NetGui *self = (NetGui *)arg;

    func_00190B10(self->unkBA8);
    self->unkBC8 = !self->unkBC8;
    if (self->unkCC8 != 0 && self->unkD00 == 1) {
        self->unkC8C = func_0016EF50(func_0016CE98(self), self->unkCC8, (unsigned long)self, func_0017A9E0);
    }
}

/* overlap-safe copy of size * count bytes */
void func_0017A8F0(u8 *dst, u8 *src, u32 size, u32 count) {
    u32 i;

    if (dst == src) {
        return;
    }
    if (count == 0) {
        return;
    }
    if (size == 0) {
        return;
    }
    size *= count;
    if (dst < src) {
        for (i = size; i != 0; i--) {
            *dst++ = *src++;
        }
    } else {
        src += size;
        dst += size;
        for (i = size; i != 0; i--) {
            *--dst = *--src;
        }
    }
}
