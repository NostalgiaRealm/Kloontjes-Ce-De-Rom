
/* ==== FUN_10011ac3 @ 10011ac3 ==== 
 * signature: undefined4 * __fastcall FUN_10011ac3(undefined4 * param_1)
 * body: 10011ac3-10011b6b
 */

undefined4 * __fastcall FUN_10011ac3(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10011b74;
  *unaff_FS_OFFSET = &local_10;
  FUN_100132de(param_1,0,0);
  *param_1 = &PTR_FUN_10027bc8;
  local_8 = 1;
  *param_1 = &PTR_FUN_10029288;
  FUN_1000be6c(param_1 + 0x11,0,0x28);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  pbVar1 = (byte *)(param_1 + 0x14);
  pbVar1[0] = 0;
  pbVar1[1] = 1;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  iVar2 = FUN_1001341a();
  if (iVar2 != 0) {
    *pbVar1 = *pbVar1 | 0x80;
  }
  *unaff_FS_OFFSET = local_10;
  param_1[0x11] = 0x28;
  param_1[0x15] = param_1 + 0x1b;
  param_1[0x19] = FUN_10011940;
  return param_1;
}


