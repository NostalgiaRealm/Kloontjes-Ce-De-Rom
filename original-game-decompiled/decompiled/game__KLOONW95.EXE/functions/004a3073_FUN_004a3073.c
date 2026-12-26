
/* ==== FUN_004a3073 @ 004a3073 ==== 
 * signature: undefined __stdcall FUN_004a3073(int param_1)
 * body: 004a3073-004a30b1
 */

void FUN_004a3073(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  piVar1 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    FUN_0050351c(*(uint **)(*piVar1 + 0xe));
    FUN_0050351c(*(uint **)(*piVar1 + 0x12));
    FUN_0050351c(*(uint **)(*piVar1 + 10));
    FUN_00502f5f((uint *)*piVar2);
    *piVar2 = 0;
  }
  return;
}


