
/* ==== FUN_10011c39 @ 10011c39 ==== 
 * signature: undefined __thiscall FUN_10011c39(undefined4 param_1_00, int param_2, undefined4 param_3, LPCSTR param_4, undefined4 param_5, int param_6, short param_7)
 * body: 10011c39-10011e06
 */

void __thiscall
FUN_10011c39(undefined4 param_1_00,int param_2,undefined4 param_3,LPCSTR param_4,undefined4 param_5,
            int param_6,short param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  uint local_168;
  undefined1 local_15c [4];
  undefined4 local_158;
  undefined1 local_154 [4];
  undefined4 local_150 [2];
  int local_148;
  CHAR local_144 [304];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011ed2;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffffe88;
  local_148 = 0;
  _memset(local_144,0,0x130);
  FUN_10006d90();
  local_8 = 0;
  if (param_6 == 0) {
    uVar1 = FUN_10002ca0((int)param_4);
    if (uVar1 < 0x100) {
      local_168 = FUN_10002ca0((int)param_4);
    }
    else {
      local_168 = 0xff;
    }
    FUN_10016527((int)local_144,(int)param_4,local_168,1);
  }
  else if ((param_4 == (LPCSTR)0x0) || (*param_4 == '\0')) {
    local_148 = FUN_1002d8a0(param_7,local_144,0xff,(int *)0x0,*(HINSTANCE *)(param_2 + 0x20));
    if (local_148 != 0) {
      puVar2 = FUN_10002d20(local_15c,local_148);
      local_8._0_1_ = 2;
      local_158 = *puVar2;
      __CxxThrowException_8(&local_158,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10011eba();
    }
  }
  else {
    local_148 = FUN_1002d7f3(param_4,(int)local_144,0xff,(int *)0x0,*(HMODULE *)(param_2 + 0x20));
    if (local_148 != 0) {
      puVar2 = FUN_10002d20(local_154,local_148);
      local_8._0_1_ = 1;
      local_150[0] = *puVar2;
      __CxxThrowException_8(local_150,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10011ec6();
    }
  }
  FUN_10011e56();
  return;
}


