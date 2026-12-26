
/* ==== FUN_10006660 @ 10006660 ==== 
 * signature: bool __stdcall FUN_10006660(int param_1, int param_2)
 * body: 10006660-100066d0
 */

bool FUN_10006660(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_4;
  
  iVar2 = param_2 * 0x40;
  bVar1 = FUN_100063d0(*(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar2),&local_4);
  if (bVar1) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar2) = 2;
    FUN_10005bf0(param_1,param_2);
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar2) = local_4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar2);
  return !bVar1;
}


