
/* ==== FUN_15e8_c222 @ 15e8:c222 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_c222(undefined2 param_1, long * param_2, undefined2 param_3)
 * body: 15e8:c222-15e8:c25c;15e8:c25e-15e8:c264
 */

undefined2 __stdcall16far FUN_15e8_c222(undefined2 param_1,long *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  plVar2 = param_2;
  param_2[4] = param_2[4] + 2;
  param_1 = FUN_1148_1a6c(param_1);
  if (*plVar2 != 0) {
    lVar1 = *plVar2;
    uVar3 = FUN_15c8_fee4(2,(undefined2 *)CONCAT22(unaff_SS,&param_1),(int)lVar1,
                          (int)((ulong)lVar1 >> 0x10));
    return uVar3;
  }
  return 0;
}


