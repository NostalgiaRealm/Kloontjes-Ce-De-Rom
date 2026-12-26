
/* ==== FUN_15e8_c1ee @ 15e8:c1ee ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_c1ee(undefined2 param_1, long * param_2)
 * body: 15e8:c1ee-15e8:c220
 */

undefined2 __stdcall16far FUN_15e8_c1ee(undefined2 param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  ((long *)param_2)[4] = ((long *)param_2)[4] + 1;
  if (*param_2 != 0) {
    uVar1 = FUN_15c8_fee4(1,(undefined2 *)CONCAT22(unaff_SS,&param_1),(int)*param_2,
                          (int)((ulong)*param_2 >> 0x10));
    return uVar1;
  }
  return 0;
}


