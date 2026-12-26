
/* ==== FUN_10008390 @ 10008390 ==== 
 * signature: undefined __stdcall FUN_10008390(int param_1, undefined4 param_2)
 * body: 10008390-100083a7
 */

void FUN_10008390(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
  return;
}


