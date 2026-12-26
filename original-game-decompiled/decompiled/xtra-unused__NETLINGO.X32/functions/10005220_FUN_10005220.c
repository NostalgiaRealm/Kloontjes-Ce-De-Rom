
/* ==== FUN_10005220 @ 10005220 ==== 
 * signature: undefined __stdcall FUN_10005220(int param_1)
 * body: 10005220-10005254
 */

void FUN_10005220(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar2 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4);
    while (*piVar2 != 2) {
      piVar2 = piVar2 + 0x10;
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    thunk_FUN_10004a10(param_1,iVar3);
  }
  return;
}


