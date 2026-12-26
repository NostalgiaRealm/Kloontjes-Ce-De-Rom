
/* ==== FUN_15e8_b494 @ 15e8:b494 ==== 
 * signature: uint __stdcall16far FUN_15e8_b494(byte * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15e8:b494-15e8:b4f7
 */

uint __stdcall16far
FUN_15e8_b494(byte *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  byte local_3;
  
  uVar1 = FUN_15d0_11c0(1,(undefined2 *)CONCAT22(unaff_SS,&local_3),(int)*param_3,
                        (int)((ulong)*param_3 >> 0x10));
  if (uVar1 == 0) {
    local_a = (byte *)CONCAT22(param_2,param_1);
    uVar1 = FUN_15d0_11c0((ulong)local_3,(undefined2 *)CONCAT22(param_2,param_1 + 1),(int)*param_3,
                          (int)((ulong)*param_3 >> 0x10));
    param_1[local_3 + 1] = 0;
    *local_a = local_3;
  }
  return uVar1;
}


