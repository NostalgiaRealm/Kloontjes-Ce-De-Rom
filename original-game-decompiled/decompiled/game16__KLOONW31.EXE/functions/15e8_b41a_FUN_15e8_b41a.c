
/* ==== FUN_15e8_b41a @ 15e8:b41a ==== 
 * signature: uint __stdcall16far FUN_15e8_b41a(undefined2 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15e8:b41a-15e8:b453
 */

uint __stdcall16far FUN_15e8_b41a(undefined2 *param_1,undefined2 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_15d0_11c0(2,(undefined2 *)CONCAT22(param_2,param_1),(int)*param_3,
                        (int)((ulong)*param_3 >> 0x10));
  uVar2 = FUN_1148_1a6c(*param_1);
  *param_1 = uVar2;
  return uVar1;
}


