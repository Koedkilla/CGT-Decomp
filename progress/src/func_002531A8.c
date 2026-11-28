typedef struct VEntry {
    s16 delta;
    s16 index;
    void (*pfn)(void *);
} VEntry;

typedef struct TimeInfo {
    u8 pad0[0x14];
    u32 unk14;
    u8 pad18[0xB0 - 0x18];
    f32 unkB0;
} TimeInfo;

typedef struct UiObj {
    u8 pad0[0x1C];
    u32 flags;
    VEntry *vtbl;
    f32 unk24;
    u8 pad28[0x5C - 0x28];
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    u32 unk68;
    u32 unk6C;
} UiObj;

extern TimeInfo *D_0055F988[];
void func_0026C4C0(UiObj *, u32);
void func_0026C520(UiObj *);
void func_003C8368(UiObj *);

static inline s32 IsActive(UiObj *o) {
    s32 r = 0;
    if (o->flags & 0x8000) {
        r = (o->flags >> 21) & 1;
    }
    return r;
}

void func_002531A8(UiObj *self) {
    u32 t = self->unk68;
    f32 step;

    if (t != 0 && t < D_0055F988[0]->unk14) {
        self->unk68 = 0;
        func_0026C4C0(self, t);
    }
    if (IsActive(self)) {
        if (self->unk6C < D_0055F988[0]->unk14) {
            func_0026C520(self);
        }
        if (self->unk60 != self->unk5C) {
            step = self->unk64 * 3.3333333f * D_0055F988[0]->unkB0;
            if (self->unk5C < self->unk60) {
                self->unk5C += step;
                if (self->unk60 <= self->unk5C) {
                    self->unk5C = self->unk60;
                    self->flags &= ~0x8000;
                }
            } else if (self->unk60 < self->unk5C) {
                self->unk5C -= step;
                if (self->unk5C < self->unk60) {
                    self->unk5C = self->unk60;
                }
            }
            self->unk24 = -self->unk5C;
            func_003C8368(self);
            if (self->flags & 0x2000000) {
                self->vtbl[2].pfn((u8 *)self + self->vtbl[2].delta);
            }
        }
    }
}
