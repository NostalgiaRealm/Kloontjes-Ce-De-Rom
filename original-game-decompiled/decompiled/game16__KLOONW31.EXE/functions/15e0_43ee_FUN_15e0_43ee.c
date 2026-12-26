
/* ==== FUN_15e0_43ee @ 15e0:43ee ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_43ee(long * param_1, undefined2 param_2, undefined2 param_3)
 * body: 15e0:43ee-15e0:441e;15e0:4420-15e0:4427
 */

undefined4 __stdcall16far FUN_15e0_43ee(long *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0;
  FUN_15f8_4b92(param_1,param_2,param_3);
  if (*param_1 == 0) {
    return 0x80040002;
  }
  return 0;
}


