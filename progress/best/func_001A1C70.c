void *func_003192A0(s32,s32);
s32 func_0022F428(void *);
s32 func_001A1C70(s32 id) {
    void *obj=func_003192A0(D_0055F9C0,id);
    if(obj!=NULL) {
        void *vtbl=*(void **)((char *)obj+0x4C);
        if((*(s32 (**)(void *))((char *)vtbl+0x24))((char *)obj+*(s16 *)((char *)vtbl+0x20))==1)
            return func_0022F428(obj);
    }
    return 0;
}
