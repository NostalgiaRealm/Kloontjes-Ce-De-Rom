
/* ==== FUN_0051f656 @ 0051f656 ==== 
 * signature: undefined __stdcall FUN_0051f656(int param_1, undefined4 param_2, int * param_3)
 * body: 0051f656-0051f6b1
 */

void FUN_0051f656(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)param_3 + 0x173a);
  if (*piVar1 == 0) {
    if (*(int *)((int)param_3 + 0x173e) == param_1) {
      *piVar1 = 1;
      *(undefined2 *)((int)param_3 + 0x1746) = 1;
      iVar2 = FUN_0051f474(param_3);
      if (iVar2 == 0) {
        FUN_0051f616((int)param_3);
      }
      *piVar1 = 0;
      *(undefined2 *)((int)param_3 + 0x1746) = 0;
    }
  }
  else {
    param_3[0x5d2] = 1;
  }
  return;
}


