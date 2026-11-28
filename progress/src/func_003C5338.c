extern void *(*D_00563E4C[])(s32);
void *func_003C58B8(void);

/* object factory: asks the hook for an object of this kind first, falls back to the default one */
void *func_003C5338(s32 kind) {
    void *obj = NULL;
    if (D_00563E4C[0] != NULL) {
        obj = D_00563E4C[0](kind);
    }
    if (obj == NULL) {
        obj = func_003C58B8();
    }
    return obj;
}
