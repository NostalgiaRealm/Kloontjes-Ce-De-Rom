
/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: undefined4 __stdcall FUN_10001b60(int param_1)
 * body: 10001b60-10001bc1
 */

undefined4 FUN_10001b60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001be7;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar1 == 0) {
    uVar2 = 0x800407df;
  }
  else {
    local_8 = 0;
    uVar2 = FUN_10006ac0(iVar1);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


