
/* ==== FUN_10025c29 @ 10025c29 ==== 
 * signature: undefined __thiscall FUN_10025c29(void * this, int param_1, undefined4 param_2, LPCSTR param_3, undefined2 param_4, undefined4 param_5, int param_6, char param_7, short param_8)
 * body: 10025c29-10025e2d
 */

void __thiscall
FUN_10025c29(void *this,int param_1,undefined4 param_2,LPCSTR param_3,undefined2 param_4,
            undefined4 param_5,int param_6,char param_7,short param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_144;
  undefined1 local_140 [4];
  undefined4 local_13c;
  undefined1 local_138 [4];
  undefined4 local_134;
  int local_130;
  undefined4 local_12c;
  CHAR local_128 [256];
  undefined2 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025e46;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  _memset(&local_12c,0,0x11c);
  FUN_10006d90();
  if (param_7 == '\0') {
    uVar1 = FUN_10002ca0((int)param_3);
    if (uVar1 < 0x100) {
      local_144 = FUN_10002ca0((int)param_3);
    }
    else {
      local_144 = 0xff;
    }
    FUN_10016527((int)local_128,(int)param_3,local_144,1);
  }
  else if ((param_3 == (LPCSTR)0x0) || (*param_3 == '\0')) {
    local_130 = FUN_1002d8a0(param_8,local_128,0xff,(int *)0x0,*(HINSTANCE *)(param_1 + 0x20));
    if (local_130 != 0) {
      puVar2 = FUN_10002d20(local_140,local_130);
      local_8 = 1;
      local_13c = *puVar2;
      __CxxThrowException_8(&local_13c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10025e2e();
    }
  }
  else {
    local_130 = FUN_1002d7f3(param_3,(int)local_128,0xff,(int *)0x0,*(HMODULE *)(param_1 + 0x20));
    if (local_130 != 0) {
      puVar2 = FUN_10002d20(local_138,local_130);
      local_8 = 0;
      local_134 = *puVar2;
      __CxxThrowException_8(&local_134,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10025e3a();
    }
  }
  local_12c = param_2;
  local_28 = param_4;
  local_24 = param_5;
  FUN_10016527((int)local_20,param_6,0x10,0);
  FUN_1000d91f(*(void **)((int)this + 4),(int)&local_12c);
  FUN_10025e50();
  return;
}


