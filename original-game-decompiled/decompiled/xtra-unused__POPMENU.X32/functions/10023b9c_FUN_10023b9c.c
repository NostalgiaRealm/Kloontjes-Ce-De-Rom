
/* ==== FUN_10023b9c @ 10023b9c ==== 
 * signature: undefined4 __stdcall FUN_10023b9c(int param_1, int * param_2)
 * body: 10023b9c-10023bca
 */

undefined4 FUN_10023b9c(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(param_2);
  *(int **)(*(int *)(param_1 + 4) + 0x88) = param_2;
  return 0;
}


