typedef struct { u8 pad000[0x50]; f32 unk50; u8 pad054[4]; f32 unk58; u8 pad05C[0xE4]; u64 flags140; } Obj38A648;
extern f32 D_00562878[];
s32 func_0038A060(Obj38A648 *,void *,void *,void *);
void func_00389798(Obj38A648 *);
void func_0038A648(Obj38A648 *arg0) {
 u8 temp[0x10];
 if (((arg0->flags140 >> 1) & 0xFF) & 1) {
  u32 index=0;
  u8 *entry=(u8 *)arg0+0x80;
  u64 active=(u64)0x8000<<18;
  temp[0]=0;
  do {
   if ((*(u64 *)(entry+0x20)&active)!=0) {
    f32 *values=(f32 *)((u8 *)D_00562878+(index<<3));
    arg0->unk50=values[0];
    arg0->unk58=values[1];
    if ((*(u64 *)(entry+0x20)&active)!=0) {
     do {
      if (func_0038A060(arg0,entry+0x10,entry,temp)!=0) {
       *(u64 *)(entry+0x20)&=(((u64)0xBFFFFFFF<<3)|7);
       func_00389798(arg0);
      }
     } while ((*(u64 *)(entry+0x20)&active)!=0);
    }
   }
   index=(index+1)&0xFF;
   entry+=0x30;
  } while (index<4);
  arg0->flags140=((arg0->flags140&(u64)-5)|1)&(u64)-3;
 }
}
