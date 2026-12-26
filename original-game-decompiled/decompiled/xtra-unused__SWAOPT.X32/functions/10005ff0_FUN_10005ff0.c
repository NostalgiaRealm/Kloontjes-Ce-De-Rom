
/* ==== FUN_10005ff0 @ 10005ff0 ==== 
 * signature: undefined4 __fastcall FUN_10005ff0(int param_1)
 * body: 10005ff0-10006051
 */

undefined4 __fastcall FUN_10005ff0(int param_1)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined1 local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000605a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  puVar1 = &local_14;
  this = FUN_10008270(local_30,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008cf0(this,puVar1);
  local_8 = 0xffffffff;
  FUN_10006052();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


