
/* ==== FUN_10001da0 @ 10001da0 ==== 
 * signature: int __stdcall FUN_10001da0(undefined4 * param_1, int param_2)
 * body: 10001da0-10001de9
 */

int FUN_10001da0(undefined4 *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(short *)*param_1 + -1;
  thunk_FUN_10006450(param_1);
  piVar2 = (int *)((short *)*param_1 + 1);
  sVar1 = *(short *)*param_1;
  if (0 < sVar1) {
    do {
      if (param_2 < *piVar2) {
        iVar4 = iVar3 + -1;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 < sVar1);
  }
  thunk_FUN_10006470(param_1);
  return iVar4;
}


