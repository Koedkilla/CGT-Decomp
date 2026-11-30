typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)(void *self, s32 a, s32 b);
} VtEntry;

typedef struct ObjLink {
    u8 pad0[0xC];
    s32 state;
} ObjLink;

typedef struct GameObj {
    u8 pad0[0xB4];
    ObjLink *link;
    u8 padB8[0x1C4 - 0xB8];
    VtEntry *vtbl;
} GameObj;

typedef struct ListNode {
    u8 pad0[0x14];
    struct ListNode *next;
    u8 pad18[0x2C - 0x18];
    GameObj *obj;
} ListNode;

typedef struct ObjMgr {
    u8 pad0[0x10];
    u8 count;
} ObjMgr;

typedef struct Scene {
    u8 pad0[0x84];
    u32 count;
    u8 pad88[0x9C - 0x88];
    GameObj **objs;
} Scene;

extern s32 D_0055EE40;
extern s32 D_0055EE44;
extern Scene *D_0055F980;

void func_004681B8(void);
void func_00468238(void);
ListNode *func_00317658(s32 mgr, s32 idx, s32 kind);

#define VCALL11(o, a, b) ((o)->vtbl[11].pfn((u8 *)(o) + (o)->vtbl[11].delta, (a), (b)))

static inline s32 GameObj_IsLinked(GameObj *o) {
    s32 r = 0;

    if (o->link != NULL) {
        if (o->link->state == 2) {
            r = 1;
        }
    }
    return r;
}

static inline void DrawKind(s32 kind) {
    u8 n = ((ObjMgr *)D_0055F9C0)->count;
    u8 i;
    s32 next;
    ListNode *p;

    for (i = 0; i < n; i = next) {
        p = func_00317658(D_0055F9C0, i, kind);
        next = i + 1;
        while (p != NULL) {
            GameObj *o = p->obj;

            if (GameObj_IsLinked(o)) {
                VCALL11(o, 0, 0);
            }
            p = p->next;
        }
    }
}

void func_0016DE80(void) {
    if (D_0055EE40 != 0) {
        Scene *sc;
        GameObj **objs;
        u32 n;
        u32 j;

        D_0055EE44 = 1;
        func_004681B8();
        DrawKind(3);
        DrawKind(7);
        DrawKind(9);
        DrawKind(0);
        DrawKind(2);
        DrawKind(11);
        DrawKind(10);
        DrawKind(8);
        DrawKind(1);
        DrawKind(5);
        DrawKind(6);
        sc = D_0055F980;
        n = sc->count;
        objs = sc->objs;
        for (j = 0; j < n; j++) {
            VCALL11(objs[j], 0, 0);
        }
        func_00468238();
        D_0055EE44 = 0;
    }
}
