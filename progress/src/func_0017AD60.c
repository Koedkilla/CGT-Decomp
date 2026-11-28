typedef struct { u8 pad0[0x4EC]; s32 unk4EC; u8 pad4F0[0x128]; s32 unk618; } NgObj17E;

void func_0017E720(NgObj17E *self) {
    u8 *dst; u8 *src; s32 i;
    dst = (u8 *)self + self->unk4EC * 0x170 + 0xBA0;
    for (i = 0, src = (u8 *)self; i < 4; i++) {
        u8 *e = dst + i * 0x30;
        e[0x90] = src[0x5C0];
        e[0x91] = src[0x5C1];
        e[0x92] = src[0x5C2];
        e[0x93] = self->unk618 * src[0x5C3] / 255;
        src += 4;
    }
}

typedef struct {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x1C];
} NgListEnt;

typedef struct {
    u8 pad0[0x98];
    s32 unk98;
    u8 pad9C[0xB80 - 0x9C];
    NgListEnt *ents;
    u8 padB84[8];
    s32 unkB8C;
    u8 padB90[4];
    s32 unkB94;
    u8 padB98[0xBF0 - 0xB98];
    s32 unkBF0;
    u8 padBF4[0xD0C - 0xBF4];
    s32 unkD0C;
    s32 unkD10;
} NgList;

void func_0017B850(NgList *self);
void func_0017AE98(NgList *self);
void func_0017ABF0(NgList *self);
void func_0017B718(NgList *self);

s32 func_0017ADF8(NgList *self) {
    if (self->unkB8C < self->unkB94) {
        func_0017B850(self);
        func_0017AE98(self);
        self->unk98 = 2;
    }
    if (self->unkBF0 <= self->unkB8C) {
        return 0;
    }
    self->unkB8C = self->unkBF0;
    func_0017AE98(self);
    self->unk98 = 2;
    if (self->unkD10 == 0) {
        func_0017ABF0(self);
    } else {
        func_0017B718(self);
    }
    return 1;
}

s32 func_0017AD60(NgList *self) {
    if (self->unkB94 < self->unkB8C) {
        func_0017B850(self);
        func_0017AE98(self);
        self->unk98 = 2;
    }
    if (self->unkB8C <= 0) {
        return 0;
    }
    self->unkB8C = 0;
    func_0017AE98(self);
    self->unk98 = 2;
    if (self->unkD10 == 0) {
        func_0017ABF0(self);
    } else {
        func_0017B718(self);
    }
    return 1;
}

void func_0017AB90(NgList *self, s32 idx, s32 on) {
    s32 f = self->ents[idx].flags & 0x50;
    if (f != on) {
        if (f == 0) {
            if (on != 0) {
                self->unkD0C++;
            }
        } else if (on == 0) {
            self->unkD0C--;
        }
    }
}
