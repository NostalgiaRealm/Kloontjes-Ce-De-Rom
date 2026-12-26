
/* ==== FUN_15e8_b4f8 @ 15e8:b4f8 ==== 
 * signature: uint __stdcall16far FUN_15e8_b4f8(undefined4 * param_1, undefined4 * param_2)
 * body: 15e8:b4f8-15e8:b53e
 */

uint __stdcall16far FUN_15e8_b4f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_14 [2];
  undefined4 local_c [2];
  uint local_4;
  
  local_4 = FUN_15d0_11c0(8,(undefined2 *)CONCAT22(unaff_SS,local_c),(int)*param_2,
                          (int)((ulong)*param_2 >> 0x10));
  FUN_15e8_b3cc((undefined1 *)CONCAT22(unaff_SS,local_c));
  puVar1 = FUN_14f0_03e8(local_14,local_c,unaff_SS);
  *param_1 = *puVar1;
  ((undefined4 *)param_1)[1] = puVar1[1];
  return local_4;
}


