
/* ==== FUN_1238_025e @ 1238:025e ==== 
 * signature: int __stdcall16far FUN_1238_025e(undefined2 param_1, int param_2, undefined4 * param_3)
 * body: 1238:025e-1238:02b9
 */

int __stdcall16far FUN_1238_025e(undefined2 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar3 = 1;
  uVar5 = (undefined2)((ulong)*(undefined4 *)*param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)*param_3;
  if (0 < *(int *)(iVar4 + 8)) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)(*piVar1 + 0x20);
    do {
      if (*piVar2 == param_2) {
        return iVar3;
      }
      piVar2 = piVar2 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(iVar4 + 8));
  }
  return 0;
}


