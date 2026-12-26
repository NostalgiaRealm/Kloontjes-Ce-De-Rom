
/* ==== FUN_10022a18 @ 10022a18 ==== 
 * signature: undefined __stdcall FUN_10022a18(undefined4 param_1)
 * body: 10022a18-10022a57
 */

void FUN_10022a18(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1001fbb2();
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1001fbb2();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))();
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0x6c))();
    if ((iVar1 != 0) && ((int *)piVar2[0x18] != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[0x18] + 0x44))(param_1);
    }
  }
  return;
}


