
/* ==== FUN_15e8_c388 @ 15e8:c388 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_c388(undefined4 param_1, long param_2, long * param_3)
 * body: 15e8:c388-15e8:c3be
 */

undefined2 __stdcall16far FUN_15e8_c388(undefined4 param_1,long param_2,long *param_3)

{
  undefined2 uVar1;
  
  ((long *)param_3)[4] = ((long *)param_3)[4] + param_2;
  if (*param_3 != 0) {
    uVar1 = FUN_15c8_fee4(param_2,param_1,(int)*param_3,(int)((ulong)*param_3 >> 0x10));
    return uVar1;
  }
  return 0;
}


