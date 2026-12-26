
/* ==== FUN_10008c40 @ 10008c40 ==== 
 * signature: undefined __cdecl FUN_10008c40(int param_1, undefined4 param_2)
 * body: 10008c40-10008c5f
 */

void __cdecl FUN_10008c40(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1001f600,&DAT_1001f5b0,param_2);
  return;
}


