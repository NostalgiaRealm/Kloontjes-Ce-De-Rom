
/* ==== FUN_1001aa93 @ 1001aa93 ==== 
 * signature: undefined4 * __fastcall FUN_1001aa93(undefined4 * param_1)
 * body: 1001aa93-1001ab3b
 */

undefined4 * __fastcall FUN_1001aa93(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001ab44;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c2ae(param_1,0,0);
  *param_1 = &PTR_FUN_10032140;
  local_8 = 1;
  *param_1 = &PTR_FUN_10033828;
  FUN_100142cc(param_1 + 0x11,0,0x28);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  pbVar1 = (byte *)(param_1 + 0x14);
  pbVar1[0] = 0;
  pbVar1[1] = 1;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  iVar2 = FUN_1001c3ea();
  if (iVar2 != 0) {
    *pbVar1 = *pbVar1 | 0x80;
  }
  *unaff_FS_OFFSET = local_10;
  param_1[0x11] = 0x28;
  param_1[0x15] = param_1 + 0x1b;
  param_1[0x19] = FUN_1001a910;
  return param_1;
}


