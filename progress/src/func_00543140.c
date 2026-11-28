/* identical to func_003BE580 (matched), with its names changed by decompdecomp */
typedef struct PtrList {
    void **items;
    u8 count;
} PtrList;

typedef struct Obj3BE {
    s32 unk0;
    char unk4[0x64];
    char unk68[0x64];
    s32 unkCC;
} Obj3BE;

typedef struct Ent3BE {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x94];
    f32 unkC8;
    f32 unkCC;
} Ent3BE;

typedef struct Glob55F98C {
    u8 pad0[0xB0];
    f32 unkB0;
} Glob55F98C;

extern Glob55F98C *D_0055F98C;

s32 func_003C5D70(s32, s32);
s32 func_00285B90(s32);
s32 func_004C76FC(const char *, const char *);
void func_004C71CC(char *, const u8 *, s32);
void func_004C7848(char *, s32);
s32 func_00379108(char *, s32);
s32 func_00379068(char *);
s32 func_004C6338(char *);

static inline u32 PtrList_Count(PtrList *l) {
    return l->count;
}

static inline void *PtrList_Get(PtrList *l, u32 i) {
    if (i < l->count) {
        return l->items[i];
    }
    return NULL;
}

s32 func_00543140(void)
{
    return func_00285B90(func_003C5D70(0xD0, 4));
}

void *func_003BE3D0(PtrList *list, const char *name) {
    u32 i;
    void *item;

    for (i = 0; i < PtrList_Count(list); i++) {
        item = PtrList_Get(list, i);
        if (func_004C76FC(name, (char *)item + 4) == 0) {
            return item;
        }
    }
    return NULL;
}

void func_003BE2D8(Obj3BE *self, u8 **stream) {
    s32 len;
    char *buf = self->unk68;
    char *dst = self->unk4;

    __builtin_memcpy(&len, *stream, sizeof(len));
    *stream += 4;
    func_004C71CC(buf, *stream, len);
    buf[len] = 0;
    *stream += len;
    func_004C7848(buf, func_00379108(buf, len));
    func_004C7848(dst, func_00379068(buf));
    self->unkCC = func_004C6338(dst);
}

void func_003BE180(Ent3BE *arg0) {
    if (arg0->unk28 + arg0->unk30 < arg0->unkCC) {
        arg0->unkC8 -= D_0055F98C->unkB0 * 200.0f;
    }
}
