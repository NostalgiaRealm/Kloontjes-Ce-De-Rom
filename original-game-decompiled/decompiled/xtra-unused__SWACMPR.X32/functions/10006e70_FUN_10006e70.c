
/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: undefined4 __stdcall FUN_10006e70(int param_1)
 * body: 10006e70-10006ec6
 */

undefined4 FUN_10006e70(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int **ppiVar3;
  int *local_4;
  
  ppiVar3 = &local_4;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100243c4,&local_4);
  uVar2 = FUN_10006ed0(*(int **)(param_1 + 4),local_4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,ppiVar3);
  return uVar2;
}


