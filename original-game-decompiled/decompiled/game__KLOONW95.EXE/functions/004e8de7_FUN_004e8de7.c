
/* ==== FUN_004e8de7 @ 004e8de7 ==== 
 * signature: int __stdcall FUN_004e8de7(undefined4 param_1)
 * body: 004e8de7-004e8e2d
 */

int FUN_004e8de7(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)FUN_0041708d(param_1);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 4;
    if (*piVar1 == 0) {
      cVar2 = FUN_00414b16(piVar3);
      if (cVar2 == '\0') {
        FUN_0041f786(param_1);
      }
      else {
        FUN_004e8d5c(param_1,piVar3,piVar1,(int *)0x0,(undefined4 *)0x0);
      }
    }
    iVar4 = *piVar1;
  }
  return iVar4;
}


