
/* ==== FUN_100155a6 @ 100155a6 ==== 
 * signature: undefined __cdecl FUN_100155a6(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 100155a6-1001562e
 */

void __cdecl FUN_100155a6(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_100339d0;
  pcStack_10 = FUN_10017c80;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = *(int *)(param_1 + 8);
  local_8 = 0;
  for (; iVar1 != param_4; iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      FUN_10017c03();
    }
    puVar2 = *(undefined **)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (puVar2 != (undefined *)0x0) {
      FUN_100136e9(puVar2,param_1);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    FUN_10017c03();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}


