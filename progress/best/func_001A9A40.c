void *func_003192A0(s32,s32); void func_00242958(void *,s32);
void func_001A9A40(s32 arg0,s32 arg1,s32 arg2) {
 void *obj=func_003192A0(D_0055F9C0,arg0);
 if(obj==NULL) return;
 if(*(s32 *)((u8 *)obj+0x5C)==0x100) {
  if(arg2!=0) return;
 }
 void *payload=*(void **)((u8 *)obj+0x20);
 func_00242958(obj,(*(u16 *)((u8 *)payload+0xB0))*arg1);
}
