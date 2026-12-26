
/* ==== FUN_10a0_054a @ 10a0:054a ==== 
 * signature: int __stdcall16far FUN_10a0_054a(long param_1, undefined4 * param_2)
 * body: 10a0:054a-10a0:05ae
 */

int __stdcall16far FUN_10a0_054a(long param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  piVar4 = (int *)(int *)*param_2 + 10;
  iVar2 = *(int *)*param_2;
  if (-1 < iVar2) {
    do {
      if (param_1 <= *piVar4) break;
      piVar4 = piVar4 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar2);
  }
  if ((0 < iVar3) && (*piVar4 != param_1)) {
    iVar3 = iVar3 + -1;
  }
  if (iVar3 < iVar2) {
    iVar2 = iVar3;
  }
  return iVar2;
}


