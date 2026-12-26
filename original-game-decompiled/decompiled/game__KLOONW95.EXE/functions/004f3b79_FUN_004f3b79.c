
/* ==== FUN_004f3b79 @ 004f3b79 ==== 
 * signature: int __stdcall FUN_004f3b79(short param_1)
 * body: 004f3b79-004f3b9d
 */

int FUN_004f3b79(short param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0041422f(param_1);
  piVar1 = (int *)(iVar2 + 4);
  if (*piVar1 == 0) {
    iVar2 = FUN_004904ef();
    *piVar1 = iVar2;
  }
  return *piVar1;
}


