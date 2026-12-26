
/* ==== FUN_1000212a @ 1000212a ==== 
 * signature: undefined4 __stdcall FUN_1000212a(int param_1, int * param_2)
 * body: 1000212a-1000213f
 */

undefined4 FUN_1000212a(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x20) = param_2;
  (**(code **)(*param_2 + 4))(param_2);
  return 0;
}


