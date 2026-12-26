
/* ==== FUN_1010_0bd8 @ 1010:0bd8 ==== 
 * signature: undefined __stdcall16far FUN_1010_0bd8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1010:0bd8-1010:0c05
 */

void __stdcall16far
FUN_1010_0bd8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  *param_5 = param_3;
  param_5[1] = param_4;
  param_5[2] = param_1;
  param_5[3] = param_2;
  return;
}


