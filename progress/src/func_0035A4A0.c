typedef struct LNode {
    struct LNode *next;  /* 0x00 */
    s32 unk4;            /* 0x04 */
} LNode;

typedef struct LList {
    s32 unk0;            /* 0x00 */
    LNode *cur;          /* 0x04 */
    LNode *first;        /* 0x08 */
    s32 unkC;            /* 0x0C */
    s32 unk10;           /* 0x10 */
    s32 flags;           /* 0x14 */
} LList;

typedef struct TabEntry {
    s32 key;             /* 0x00 */
    LList list;          /* 0x04 */
} TabEntry;

typedef struct TabElem {
    u16 id;              /* 0x00 */
    s32 value;           /* 0x04 */
} TabElem;

typedef struct Obj {
    u8 pad0[0xC];
    void *map;           /* 0x0C */
} Obj;

extern "C" {
extern s32 D_00551FB4;
extern s32 D_00561708[];

void *func_004BD7E0(s32 size, s32 tag);
void *func_0054BA18(void *mem);
s32 func_0054BB80(void *map, s32 key);
TabEntry *func_0054BC88(void *map, s32 key);
s32 func_00377AA8(s32 a, char *name);
void *func_003796D8(char *name, s32 mode);
s32 func_00376EB8(void *buf, s32 size, s32 count, void *fp);
void func_00376AA8(void *fp);
TabElem *func_0054BD18(LList *list, u16 id);
s32 func_0035A7D0(Obj *obj, char *name);
void func_0054BE60(LList *list);
}

extern "C" s32 func_0035A4A0(Obj *obj, char *name, s32 key)
{
    if (obj->map == 0) {
        obj->map = func_0054BA18(func_004BD7E0(0x18, 0x64));
        D_00561708[0]++;
    }
    if (func_0054BB80(obj->map, key) == 0) {
        s32 r = 1;
        if (D_00551FB4 != 0) {
            r = func_00377AA8(D_00551FB4, name);
        }
        if (r == 1) {
            void *fp = func_003796D8(name, 2);
            if (fp != 0) {
                TabEntry *entry = func_0054BC88(obj->map, key);
                entry->key = key;
                s32 version;
                if (func_00376EB8(&version, 4, 1, fp) != 1) {
                    return 0;
                }
                u32 count;
                if (func_00376EB8(&count, 4, 1, fp) != 1) {
                    return 0;
                }
                for (u32 i = 0; i < count; i++) {
                    u16 id;
                    if (func_00376EB8(&id, 2, 1, fp) != 1) {
                        return 0;
                    }
                    char elemName[0x40];
                    if (func_00376EB8(elemName, 1, 0x40, fp) != 0x40) {
                        return 0;
                    }
                    TabElem *e = func_0054BD18(&entry->list, id);
                    e->id = id;
                    e->value = func_0035A7D0(obj, elemName);
                }
                func_00376AA8(fp);
                LList *list = &entry->list;
                func_0054BE60(list);
                list->flags |= 4;
            }
        }
    }
    return 1;
}
