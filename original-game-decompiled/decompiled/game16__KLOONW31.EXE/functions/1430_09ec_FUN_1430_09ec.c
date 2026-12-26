
/* ==== FUN_1430_09ec @ 1430:09ec ==== 
 * signature: undefined __stdcall16far FUN_1430_09ec(int param_1, int param_2, undefined2 param_3)
 * body: 1430:09ec-1430:0a12
 */

void __stdcall16far FUN_1430_09ec(int param_1,int param_2,undefined2 param_3)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(param_3,(undefined2 *)(param_1 * 0x18 + param_2)));
  return;
}


