
/* ==== FUN_0041ad57 @ 0041ad57 ==== 
 * signature: undefined __stdcall FUN_0041ad57(undefined4 * param_1)
 * body: 0041ad57-0041ad86
 */

void FUN_0041ad57(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1 + 7;
  if (*piVar1 != 0) {
    cVar2 = FUN_00414b16((int *)*param_1);
    if (cVar2 == '\0') {
      return;
    }
    FUN_00502f5f((uint *)*piVar1);
  }
  iVar3 = FUN_004e9078(param_1[1]);
  *piVar1 = iVar3;
  return;
}


