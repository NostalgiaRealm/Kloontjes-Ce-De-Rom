
/* ==== FUN_13c0_0154 @ 13c0:0154 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0154(undefined2 * param_1, undefined2 param_2)
 * body: 13c0:0154-13c0:01b0
 */

void __stdcall16far FUN_13c0_0154(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  int in_DX;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_15c0_aad6();
  if (in_DX != 0 || iVar1 != 0) {
    param_1[3] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  param_1[1] = local_a;
  param_1[3] = local_6;
  *param_1 = local_8;
  param_1[2] = local_4;
  return;
}


