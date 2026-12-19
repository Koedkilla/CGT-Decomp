
typedef struct { s32 unk00; s32 one; s32 zero; u8 pad0C[8]; void *callback; } LocalAC948;
extern u8 D_F81200[]; extern u8 D_F81E40[]; extern u8 D_F82900[];
extern u8 func_0033AFA8[]; extern u8 func_0037F2F0[];
void func_001AA108(s32); void func_001AA230(void);
s32 func_001A55E0(LocalAC948 *,s32); void func_001A55F0(s32);
s32 func_001A9B98(void*,s32,s32,void*,s32,void*,s32,s32,s32,s32);
void ovl_netgui_a_func_001AA138(void); void ovl_netgui_a_func_001A5620(s32);
s32 func_001AC948(u8 *arg0,s32 arg1) {
 LocalAC948 local; s32 out; s32 len; s32 handle; s32 status; u8 c; u8 *buf=D_F81200;
 func_001AA108(0x13);
 if(*(s32 *)(func_0033AFA8+0x2DC)==0) func_001AA230();
 len=0; c=arg0[0]; buf[0x14]=c;
 if(((u32)c<<24)!=0) {
  len++;
  goto scan_loop;
 }
 goto scan_done;
scan_loop:
 if(len<0x400) {
  c=arg0[len]; buf[0x14+len]=c;
  if(((u32)c<<24)!=0) { len++; goto scan_loop; }
 } else {
  len=0x400;
 }
scan_done:
 if(len==0x400) buf[0x413]=0;
 *(s32 *)(buf+0x10)=arg1;
 local.one=1; local.zero=0; local.callback=func_0037F2F0+0x70;
 handle=func_001A55E0(&local,len);
 *(s32 *)(buf+4)=(s32)&out; *(s32 *)buf=handle; *(s32 *)(buf+8)=4;
 status=func_001A9B98(D_F82900,0x13,0,D_F81200,0x414,D_F81E40,4,0,0,0);
 if(status<0) { func_001A55F0(handle); ovl_netgui_a_func_001AA138(); return -0xB; }
 status=*(s32 *)((u32)D_F81E40|0x20000000);
 ovl_netgui_a_func_001AA138();
 if(status==0) { func_001A55F0(handle); return -0xB; }
 ovl_netgui_a_func_001A5620(handle); func_001A55F0(handle); return out;
}
