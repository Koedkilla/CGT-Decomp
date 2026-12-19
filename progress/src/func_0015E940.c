/* identical to func_0015E7A0 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[8]; void (*cb)(s32); } NetCbObj; extern s32 D_00F639C8[]; void func_0015FA78(void); void func_0015E940(NetCbObj *obj) { func_0015FA78(); if (obj->cb != NULL) obj->cb(D_00F639C8[0]); }
