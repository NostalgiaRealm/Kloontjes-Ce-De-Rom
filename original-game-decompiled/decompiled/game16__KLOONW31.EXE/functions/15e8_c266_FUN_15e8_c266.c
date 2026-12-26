
/* ==== FUN_15e8_c266 @ 15e8:c266 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_c266(undefined4 param_1, long * param_2, undefined2 param_3)
 * body: 15e8:c266-15e8:c2a4;15e8:c2a6-15e8:c2ac
 */

undefined2 __stdcall16far FUN_15e8_c266(undefined4 param_1,long *param_2,undefined2 param_3)

{
  long lVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  plVar2 = param_2;
  param_2[4] = param_2[4] + 4;
  param_1 = FUN_1148_1bb8(param_1);
  if (*plVar2 != 0) {
    lVar1 = *plVar2;
    uVar3 = FUN_15c8_fee4(4,(undefined4 *)CONCAT22(unaff_SS,&param_1),(int)lVar1,
                          (int)((ulong)lVar1 >> 0x10));
    return uVar3;
  }
  return 0;
}


