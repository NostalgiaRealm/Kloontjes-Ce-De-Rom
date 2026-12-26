
/* ==== thunk_FUN_10005a60 @ 100010d2 ==== 
 * signature: int __stdcall thunk_FUN_10005a60(int param_1, int param_2)
 * body: 100010d2-100010d6
 * thunk to: FUN_10005a60
 */

int thunk_FUN_10005a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc);
    do {
      if (*piVar3 == param_2) {
        return iVar2;
      }
      piVar3 = piVar3 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}


