
/* ==== FUN_14e0_0990 @ 14e0:0990 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0990(undefined2 * param_1, undefined2 param_2)
 * body: 14e0:0990-14e0:09b8;14e0:09ba-14e0:09cd
 */

void __stdcall16far FUN_14e0_0990(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int in_DX;
  
  uVar1 = FUN_12e0_05ee();
  param_1[2] = uVar1;
  param_1[3] = in_DX;
  if (in_DX == 0 && param_1[2] == 0) {
    *param_1 = 2;
  }
  else {
    *param_1 = 6;
  }
  param_1[1] = 0;
  return;
}


