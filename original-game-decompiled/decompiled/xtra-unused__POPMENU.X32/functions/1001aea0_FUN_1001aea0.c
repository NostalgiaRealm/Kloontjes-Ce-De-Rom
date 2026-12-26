
/* ==== FUN_1001aea0 @ 1001aea0 ==== 
 * signature: undefined __stdcall FUN_1001aea0(LPCSTR param_1, undefined4 * param_2)
 * body: 1001aea0-1001b01b
 */

void FUN_1001aea0(LPCSTR param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_13c [4];
  undefined4 local_138;
  undefined4 *local_134;
  void *local_130;
  byte local_128 [8];
  undefined4 *local_120;
  undefined1 local_11c [264];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  pcStack_c = FUN_1001b0b3;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xfffffeb0;
  local_120 = (undefined4 *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  *param_2 = 0;
  FUN_1001bafb(local_11c);
  FUN_100165f4((int)local_11c,(int)param_1,0x104);
  local_128[0] = 0;
  bVar2 = FUN_1001bffb(param_1);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_1001beba((int)param_1,local_128);
    iVar3 = FUN_10016b00(local_128,&DAT_100406bc,0);
    if (iVar3 == 0) {
      *param_2 = 0xffffdf93;
      uVar1 = local_8;
    }
    else {
      local_130 = (void *)FUN_1002e070(0x134);
      local_8 = 1;
      if (local_130 == (void *)0x0) {
        local_134 = (undefined4 *)0x0;
      }
      else {
        local_134 = FUN_1000edc0(local_130,(int)local_11c,0,(undefined4 *)0x0);
      }
      local_8 = 0;
      uVar1 = local_8;
      local_8 = 0;
      local_120 = local_134;
      if (local_134 == (undefined4 *)0x0) {
        puVar4 = FUN_10002d20(local_13c,0xffffe0be);
        local_8 = 2;
        local_138 = *puVar4;
        __CxxThrowException_8(&local_138,&DAT_1003aad0);
        local_8 = 0;
        FUN_1001b097();
        uVar1 = local_8;
      }
    }
    local_8 = uVar1;
    FUN_1001b085();
    return;
  }
  *param_2 = 0xffffdfe3;
  FUN_1001b085();
  return;
}


