
/* ==== FUN_10006150 @ 10006150 ==== 
 * signature: undefined4 __stdcall FUN_10006150(int param_1, int param_2)
 * body: 10006150-1000619f
 */

undefined4 FUN_10006150(int param_1,int param_2)

{
  int *piVar1;
  char local_100 [256];
  
  _sprintf(local_100,s_FileIO__s__s_100135f4,s_1_0_2_10013604,s_Apr_23_1997_1001360c);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,local_100,param_2 + 0xc);
  return 0;
}


