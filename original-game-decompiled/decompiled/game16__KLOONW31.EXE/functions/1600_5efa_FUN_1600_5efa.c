
/* ==== FUN_1600_5efa @ 1600:5efa ==== 
 * signature: undefined __stdcall16far FUN_1600_5efa(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1600:5efa-1600:5f35
 */

void __stdcall16far FUN_1600_5efa(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  *param_1 = (param_3[2] + *param_3) / 2;
  param_1[1] = (param_3[1] + param_3[3]) / 2;
  return;
}


