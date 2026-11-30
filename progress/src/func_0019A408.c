typedef struct VtEntry { s16 delta; s16 index; void *pfn; } VtEntry;

typedef struct NetObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x40];
    VtEntry *vtbl; /* 0x4C */
} NetObj;

typedef struct Player238 { u8 pad0[0x238]; unsigned long unk238; } Player238;
typedef struct Slot14EE88 { u8 pad0[0x10]; Player238 *unk10; } Slot14EE88;
typedef struct List627098 { u8 pad0[0x10]; u16 count; } List627098;

extern u32 D_552E74[];
extern s32 D_55F9C0[];
extern List627098 D_00627098;

u32 func_001AB0C8(void);
s32 func_001AB0A0(u32 idx);
NetObj *func_003192A0(s32 mgr, s32 id);
s32 ovl_netgui_a_func_00196E28(u32 idx);
Slot14EE88 *func_0014EE88(List627098 *list, s32 i);
void func_00186CB8(Player238 *p, s32 x);
void func_00186F10(Player238 *p, NetObj *obj);

#define VCALL4(o) (((s32 (*)(void *))(o)->vtbl[4].pfn)((u8 *)(o) + (o)->vtbl[4].delta))
#define CUR (D_552E74[0])
#define MGR (D_55F9C0[0])

static inline s32 NetObj_IsConnected(NetObj *obj) {
    if (obj != NULL) {
        return VCALL4(obj);
    }
    return 0;
}

static inline s32 NetObj_IsActive(NetObj *obj) {
    if (obj == NULL) {
        return 0;
    }
    return obj->unk8 & 1;
}

static inline u16 List_Count(List627098 *list) {
    return list->count;
}

/* Select the next usable slot after the current one (wrapping), then refresh every list entry for it. */
void func_0019A408(void) {
    u32 start;
    NetObj *p;
    u16 i;
    u16 n;

    start = CUR;
    for (;;) {
        CUR++;
        if (func_001AB0C8() < CUR) {
            CUR = 0;
        }
        if (func_001AB0A0(CUR)
            && NetObj_IsConnected(func_003192A0(MGR, CUR))
            && NetObj_IsActive(func_003192A0(MGR, CUR))
            && !ovl_netgui_a_func_00196E28(CUR)) {
            break;
        }
        if (start == CUR) {
            break;
        }
    }

    if (start == CUR && !func_001AB0A0(CUR)) {
        return;
    }
    if (!NetObj_IsConnected(func_003192A0(MGR, CUR))) {
        return;
    }
    p = func_003192A0(MGR, CUR);
    if (p != NULL && (p->unk8 & 1)) {
        switch (p->unk0) {
        case 0:
        case 1:
            n = List_Count(&D_00627098);
            for (i = 0; i < n; i++) {
                func_0014EE88(&D_00627098, i)->unk10->unk238 &= ~1;
                func_00186CB8(func_0014EE88(&D_00627098, i)->unk10, 1);
                func_00186F10(func_0014EE88(&D_00627098, i)->unk10, p);
            }
            break;
        }
    }
}
