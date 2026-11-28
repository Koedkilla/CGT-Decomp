typedef struct VtEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VtEntry;

typedef struct NetObj {
    s32 state;          /* 0x00 */
    u8 pad4[0x48];
    VtEntry *vptr;      /* 0x4C */
} NetObj;

s32 func_001072A8(NetObj *obj, s32 arg1);
s32 func_0022F558(NetObj *obj);

s32 func_0019FCA0(NetObj *obj, s32 arg1)
{
    ((void (*)(void *, s32))obj->vptr[3].pfn)((char *)obj + obj->vptr[3].delta, 0);
    if (arg1 == 1) {
        if (((s32 (*)(void *))obj->vptr[4].pfn)((char *)obj + obj->vptr[4].delta) != 0) {
            func_0022F558(obj);
        }
    }
    if (obj->state == 1) {
        func_001072A8(obj, 0);
    }
    return 0;
}
