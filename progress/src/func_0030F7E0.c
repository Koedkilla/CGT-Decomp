typedef struct {
    s32 unk0;
    u32 color;   /* 0x04 */
    f32 start;   /* 0x08 */
    f32 end;     /* 0x0C */
    f32 density; /* 0x10 */
} FogEntry; /* 0x14 */

typedef struct FogSet {
    u8 count;           /* 0x00 */
    FogEntry *entries;  /* 0x04 */
    u8 pad8[0x28];
    u8 flags;           /* 0x30 */
    s32 current;        /* 0x34 */
    void *vtable;       /* 0x38 */
} FogSet;

typedef struct {
    u32 color;   /* 0x00 */
    s32 unk4;
    f32 start;   /* 0x08 */
    s32 unkC;
    f32 end;     /* 0x10 */
} FogDefault;

typedef struct {
    u8 pad0[0xAC];
    FogDefault *unkAC;
} Level;

extern s32 D_005E0198[];
extern void *D_0055F930;
extern Level *D_0055F980;
void func_0030FED0(FogSet *, s32, s32);
void func_0030FE10(FogSet *);
void func_004BD898(void *);
void func_004BD8B8(void *);
void func_003E6698(void *, u32, s32, f32, f32, f32);

FogSet *func_0030F788(FogSet *self) {
    self->vtable = D_005E0198;
    self->entries = NULL;
    self->flags = 0;
    func_0030FED0(self, 0, 2);
    func_0030FE10(self);
    self->current = -2;
    return self;
}

void func_0030F7E0(FogSet *self, s32 flags) {
    self->vtable = D_005E0198;
    func_0030FE10(self);
    if (flags & 1) {
        func_004BD898(self);
    }
}

void func_0030FC40(FogSet *self, s32 index, s32 arg2) {
    if (self->current != index) {
        self->current = index;
        if (index >= 0 && index < self->count) {
            FogEntry *e = &self->entries[index];
            func_003E6698(D_0055F930, e->color, 0, e->start, e->end, e->density);
        } else if (arg2 == 1) {
            FogDefault *p = D_0055F980->unkAC;
            func_003E6698(D_0055F930, p->color, 0, p->start, p->end, 1.0f);
        }
    }
}

void func_0030FE10(FogSet *self) {
    if (self->entries != NULL) {
        func_004BD8B8(self->entries);
    }
    self->count = 0;
    self->entries = NULL;
}
