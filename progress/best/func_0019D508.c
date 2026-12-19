typedef struct { s16 delta; s16 index; void *pfn; } VEntry;
typedef struct VObj { u8 pad0[0x4C]; VEntry *vtbl; } VObj;
typedef struct {
    u8 pad0[0x10]; VObj *unk10; s32 unk14;
    u8 pad18[0xE4-0x18]; f32 unkE4;
    u8 padE8[0x1A0-0xE8]; u8 unk1A0[0x238-0x1A0];
    unsigned long unk238;
} Obj19D5C0;
typedef struct { u8 pad0[0x50]; u32 flags50; } ObjD6A8;
typedef struct { u8 pad0[0x34]; s32 count; } ObjD508;

extern s32 D_0055F9B8[];
extern s32 D_0055F9C0;
extern s32 D_0055FA04[];
extern s32 D_0055F930[];
Obj19D5C0 *func_00171910(s32);
void func_001F4F38(VObj *, void *, s32);
void func_00330E80(s32, s32);
void func_00324F78(s32, s32);
void func_0019D558();
void *func_003192A0(s32, s32);

void func_0019D5C0(f32 f) {
    Obj19D5C0 *obj = func_00171910(0);
    VObj *o;
    obj->unk14 = 0;
    o = obj->unk10;
    if (o != 0 && ((s32 (*)(void *))o->vtbl[5].pfn)((u8 *)o + o->vtbl[5].delta)) {
        func_001F4F38(obj->unk10, obj->unk1A0, 0);
    }
    obj->unkE4 = f;
    obj->unk238 |= 0x40;
}

void func_0019D658(void) {
    s32 i = 1;
    s32 *p = D_0055F9B8;
    do {
        func_00330E80(*p++, 0);
    } while (--i >= 0);
}

s32 func_0019D6A8(s32 id) {
    ObjD6A8 *p = (ObjD6A8 *)func_003192A0(D_0055F9C0, id);
    if (p != 0) return (((s32)p->flags50 >> 1) & 1) ^ 1;
    return 0;
}

void func_0019D508(void) {
    ObjD508 *manager = (ObjD508 *)(u32)D_0055F930[0];
    s32 n = manager->count;
    s32 base = D_0055FA04[0];
    s32 i;
    if (n == 0) {
        func_0019D558();
        return;
    }
    for (i = 0; i < n; i++) {
        func_00324F78(base, *(s32 *)(u32)(base + i * 4 + 0x10));
    }
}
