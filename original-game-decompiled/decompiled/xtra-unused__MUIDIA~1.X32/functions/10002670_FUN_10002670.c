
/* ==== FUN_10002670 @ 10002670 ==== 
 * signature: int __stdcall FUN_10002670(int param_1)
 * body: 10002670-100026ca
 */

int FUN_10002670(int param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100026e1;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  iVar1 = FUN_100184b0(*(int *)(param_1 + 8),0x200,0);
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


