
/* ==== FUN_100027a0 @ 100027a0 ==== 
 * signature: undefined __fastcall FUN_100027a0(int param_1)
 * body: 100027a0-100027ee
 */

void __fastcall FUN_100027a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x6c) == 0) &&
       (iVar2 = *(int *)(param_1 + 0x50) + -1, *(int *)(param_1 + 0x50) = iVar2, iVar2 == 0)) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 4), iVar1 = *(int *)(iVar2 + 0x9c),
      iVar1 < *(int *)(iVar2 + 0x98))) &&
     ((5 < *(int *)(*(int *)(param_1 + 0x24) + 0x50) && (iVar1 != 0)))) {
    FUN_1001f420(*(int *)(param_1 + 0x24));
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x9c) = 0;
  }
  return;
}


