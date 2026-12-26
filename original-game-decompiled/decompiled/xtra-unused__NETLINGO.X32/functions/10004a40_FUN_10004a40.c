
/* ==== FUN_10004a40 @ 10004a40 ==== 
 * signature: undefined __stdcall FUN_10004a40(int param_1, int param_2)
 * body: 10004a40-10004a87
 */

void FUN_10004a40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x40;
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 8 + iVar1) =
       *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar1) = 3;
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar1) = 0;
  *(int *)(*(int *)(param_1 + 4) + 0x50) = param_2;
  return;
}


