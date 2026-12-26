
/* ==== FUN_004523f4 @ 004523f4 ==== 
 * signature: undefined4 __stdcall FUN_004523f4(int param_1, undefined4 * param_2)
 * body: 004523f4-0045242f
 */

undefined4 FUN_004523f4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  piVar1 = *(int **)(*piVar3 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  iVar2 = *piVar3;
  *(undefined4 *)(iVar2 + 0x24) = *param_2;
  *(undefined4 *)(iVar2 + 0x28) = param_2[1];
  *(undefined4 *)(iVar2 + 0x2c) = param_2[2];
  piVar1 = *(int **)(*piVar3 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return 0;
}


