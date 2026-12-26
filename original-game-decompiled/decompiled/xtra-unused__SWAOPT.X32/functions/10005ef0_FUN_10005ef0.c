
/* ==== FUN_10005ef0 @ 10005ef0 ==== 
 * signature: float10 __fastcall FUN_10005ef0(int param_1)
 * body: 10005ef0-10005f57
 */

float10 __fastcall FUN_10005ef0(int param_1)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar1;
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005f60;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  uStack_14 = 0;
  puVar1 = &local_18;
  this = FUN_10008270(local_34,*(int *)(param_1 + 4) + 4,0);
  local_8 = 0;
  FUN_10008a90(this,puVar1);
  local_8 = 0xffffffff;
  FUN_10005f58();
  *unaff_FS_OFFSET = local_10;
  return (float10)(double)CONCAT44(uStack_14,local_18);
}


