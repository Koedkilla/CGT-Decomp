typedef struct VEntry {
    char pad[0x210];
    s16 delta;
    s16 pad214;
    void (*method)(void *, void *, void *);
} VEntry;
typedef struct GameObj {
    char pad[0x4978];
    VEntry *vtable;
} GameObj;
extern GameObj *D_0055F9CC[3];
void func_00232398(void *arg0, void *arg1) {
    GameObj *obj;
    VEntry *entry;
    if (arg0 != 0 && arg1 != 0) {
        obj = D_0055F9CC[0];
        entry = obj->vtable;
        entry->method((u8 *)obj + entry->delta, arg0, arg1);
    }
}
