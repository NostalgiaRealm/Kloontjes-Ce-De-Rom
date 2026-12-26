
/* ==== FUN_1300_0fe4 @ 1300:0fe4 ==== 
 * signature: undefined __stdcall16far FUN_1300_0fe4(int param_1, int param_2, uint * param_3, undefined2 param_4, int * param_5, int param_6, undefined2 param_7)
 * body: 1300:0fe4-1300:1078
 */

void __stdcall16far
FUN_1300_0fe4(int param_1,int param_2,uint *param_3,undefined2 param_4,int *param_5,int param_6,
             undefined2 param_7)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*param_5 + param_6);
  param_3[1] = *puVar1;
  *param_3 = puVar1[1];
  param_3[3] = puVar1[2] + *puVar1;
  param_3[2] = puVar1[1] + puVar1[3];
  param_3[1] = param_3[1] * param_1 >> 2;
  *param_3 = *param_3 * param_2 >> 3;
  param_3[3] = param_3[3] * param_1 >> 2;
  param_3[2] = param_3[2] * param_2 >> 3;
  return;
}


