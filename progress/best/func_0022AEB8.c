typedef struct CntAA { u8 pad0[0x7E]; u8 count; } CntAA;
typedef struct EntryAA { u8 bytes[0x28]; } EntryAA;
typedef struct CBDataAA {
    u8 pad0[0x50]; s16 offset50; u8 pad52[2]; void (*fn54)(void *);
} CBDataAA;
typedef struct TargetAA { u8 pad0[0x1C4]; CBDataAA *data; } TargetAA;
typedef struct SceneAA {
    u8 pad0[0x20]; CntAA *count;
    u8 pad24[8]; TargetAA *target;
    u8 pad30[0x7AC]; EntryAA *entries;
    u8 pad7E0[0x3C0];
} SceneAA;
typedef struct OwnerAA { u8 pad0[0x9C]; SceneAA *scene; } OwnerAA;
typedef struct SelfAA {
    OwnerAA *owner; u8 pad4[4]; s32 out8; s32 outC; u8 pad10[0x14]; s32 flags24;
} SelfAA;
s32 func_001DC930(s32, s32 *, s32 *);
void func_00225348(void *, void *, s32);
void func_0022AEB8(SelfAA *self, s32 arg) {
    s32 i;
    s32 p;
    SceneAA *scene;
    void *list;
    TargetAA *target;
    CBDataAA *cb;
    if (func_001DC930(arg, &self->outC, &self->out8) != 0) {
        self->flags24 |= 0x100000;
    }
    scene = self->owner->scene;
    i = scene->count->count - 1;
    list = (u8 *)scene + 0xBA0;
    if (i >= 0) {
        p = i * 0x28 + (s32)scene->entries;
loop:
        if ((void *)self != (void *)p) {
            i--;
            p -= 0x28;
            if (i < 0) goto no_item;
            goto loop;
        }
    } else {
no_item:
        i = -1;
    }
    func_00225348(self, list, i);
    target = self->owner->scene->target;
    cb = target->data;
    cb->fn54((u8 *)target + cb->offset50);
}

#define FIELD2(base, type, off) (*(type *)((u8 *)(base) + (off)))
s32 func_0053F4F0(void *);
f32 func_0022AC90(void **arg0) {
    s32 var2;
    void *temp16;
    void *temp2;
    void *temp22;
    temp16 = FIELD2(*arg0, void *, 0x9C);
    var2 = 0;
    if (func_0053F4F0(temp16) > 0) {
        var2 = FIELD2(temp16, s32, 0x7DC);
    }
    temp2 = FIELD2(temp16, void *, 0x20);
    if ((s32)arg0 == var2) {
        temp22 = FIELD2(temp2, void *, 0x78);
        if (FIELD2(temp22, u8, 0x3C) != 1) {
            return (f32)FIELD2(temp22, s16, 0x56);
        }
        return 0.0f;
    }
    return (f32)FIELD2(FIELD2(temp2, void *, 0x78), s16, 0x5A);
}
#undef FIELD2
