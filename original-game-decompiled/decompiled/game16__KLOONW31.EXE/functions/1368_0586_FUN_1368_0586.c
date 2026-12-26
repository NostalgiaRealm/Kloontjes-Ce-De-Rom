
/* ==== FUN_1368_0586 @ 1368:0586 ==== 
 * signature: undefined __stdcall16far FUN_1368_0586(int * param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1368:0586-1368:05ca;1368:05cc-1368:05e1
 */

void __stdcall16far
FUN_1368_0586(int *param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 < param_5) {
    *param_1 = param_3;
    param_3 = param_5;
  }
  else {
    *param_1 = param_5;
  }
  param_1[2] = param_3;
  if (param_4 < param_6) {
    param_1[1] = param_4;
    param_4 = param_6;
  }
  else {
    param_1[1] = param_6;
  }
  param_1[3] = param_4;
  return;
}


