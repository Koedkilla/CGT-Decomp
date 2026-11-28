typedef struct Obj {
    u8 pad0[4];
    s32 id;
    u8 pad8[0xC];
    struct Obj *next;
    u8 pad18[0x1378 - 0x18];
    unsigned long flags;
} Obj;

Obj *func_00317658(s32, s8, s32);
extern Obj *D_005523C8;
extern s8 D_0055F920;

static inline s32 Obj_IsLocked(Obj *o) { return (u8)(o->flags >> 50) & 1; }
static inline s32 Obj_IsSelectable(Obj *o) {
    s32 ret;
    s32 locked;
    if (o == NULL) {
        ret = FALSE;
    } else {
        locked = Obj_IsLocked(o);
        ret = FALSE;
        if (locked != TRUE) ret = (locked != TRUE);
    }
    return ret;
}

Obj *func_001825C8(void) {
    if (D_005523C8 != NULL) {
        Obj *p = D_005523C8;
        Obj *result = NULL;
        do {
            p = p->next;
            if (p == NULL) {
                p = func_00317658(D_0055F9C0, D_0055F920, 1);
            }
            if (p->id == D_005523C8->id) {
                return result;
            }
            if (Obj_IsSelectable(p)) {
                result = p;
            }
        } while (p != NULL);
        return NULL;
    } else {
        Obj *p = func_00317658(D_0055F9C0, D_0055F920, 1);
        Obj *result = NULL;
        while (p != NULL) {
            if (Obj_IsSelectable(p)) {
                result = p;
            }
            p = p->next;
        }
        return result;
    }
}
