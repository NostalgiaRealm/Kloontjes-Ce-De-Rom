
/* ==== FUN_1000eb00 @ 1000eb00 ==== 
 * signature: undefined4 __stdcall FUN_1000eb00(int param_1)
 * body: 1000eb00-1000eb4d
 */

undefined4 FUN_1000eb00(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_10034420,&local_4);
  uVar2 = FUN_100068e0(param_1,local_4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10034420,piVar3);
  return uVar2;
}


