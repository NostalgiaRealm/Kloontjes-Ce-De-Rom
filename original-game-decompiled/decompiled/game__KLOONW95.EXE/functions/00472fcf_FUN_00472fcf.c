
/* ==== FUN_00472fcf @ 00472fcf ==== 
 * signature: undefined2 __stdcall FUN_00472fcf(int * param_1)
 * body: 00472fcf-00472ff0
 */

undefined2 FUN_00472fcf(int *param_1)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + 1;
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00425835(*param_1,&stack0x00000008,1);
  }
  return uVar1;
}


