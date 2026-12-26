
/* ==== thunk_FUN_10006980 @ 1000113b ==== 
 * signature: undefined __stdcall thunk_FUN_10006980(int param_1, undefined4 * param_2)
 * body: 1000113b-1000113f
 * thunk to: FUN_10006980
 */

void thunk_FUN_10006980(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) && (param_2[3] != 0)) {
      iVar1 = thunk_FUN_10005a60(param_1,param_2[3]);
      if (-1 < iVar1) {
        iVar1 = iVar1 * 0x40;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar1) = 2;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar1) = param_2[2];
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar1) = 0;
      }
    }
    return;
  }
  iVar1 = thunk_FUN_10005040(param_1,0,6,*param_2,0,0,(char *)0x0,(char *)0x0);
  if (iVar1 == 0) {
    param_2[3] = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
    return;
  }
  param_2[3] = 0;
  return;
}


