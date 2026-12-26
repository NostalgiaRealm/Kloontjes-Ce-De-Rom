
/* ==== FUN_10008ca0 @ 10008ca0 ==== 
 * signature: undefined4 __stdcall FUN_10008ca0(int param_1)
 * body: 10008ca0-10008ced
 */

undefined4 FUN_10008ca0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_1002a238,&local_4);
  uVar2 = FUN_10004120(param_1,local_4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1002a238,piVar3);
  return uVar2;
}


