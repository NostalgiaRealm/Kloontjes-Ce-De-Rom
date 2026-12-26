
/* ==== FUN_0045c7bc @ 0045c7bc ==== 
 * signature: undefined __stdcall FUN_0045c7bc(undefined4 * param_1)
 * body: 0045c7bc-0045c7eb
 */

void FUN_0045c7bc(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*param_1 + 8)) {
    do {
      sVar2 = sVar1 + 1;
      FUN_00416c29(param_1,sVar1);
      sVar1 = sVar2;
    } while (sVar2 <= *(short *)(*(int *)*param_1 + 8));
  }
  return;
}


