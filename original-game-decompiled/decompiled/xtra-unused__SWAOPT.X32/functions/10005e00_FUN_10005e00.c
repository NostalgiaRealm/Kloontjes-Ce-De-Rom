
/* ==== FUN_10005e00 @ 10005e00 ==== 
 * signature: uint __fastcall FUN_10005e00(int param_1)
 * body: 10005e00-10005e61
 */

uint __fastcall FUN_10005e00(int param_1)

{
  undefined1 *this;
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar2;
  undefined1 local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005e6a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  puVar2 = &local_14;
  this = FUN_10008270(local_30,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008cf0(this,puVar2);
  local_8 = 0xffffffff;
  uVar1 = FUN_10005e62();
  *unaff_FS_OFFSET = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_14);
}


