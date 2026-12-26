
/* ==== FUN_004b244f @ 004b244f ==== 
 * signature: undefined4 __stdcall FUN_004b244f(int * param_1, short param_2)
 * body: 004b244f-004b249a
 */

undefined4 FUN_004b244f(int *param_1,short param_2)

{
  undefined4 local_8;
  
  if (*param_1 != 0) {
    FUN_004b231d(param_1);
    if ((param_2 < 1) || (*(short *)(*(int *)*param_1 + 8) < param_2)) {
      local_8 = 0xffffffff;
    }
    else {
      FUN_004fbbc8((int *)*param_1,param_2 + -1);
    }
    FUN_004b2308(param_1);
  }
  return local_8;
}


