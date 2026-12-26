
/* ==== FUN_15e8_e67a @ 15e8:e67a ==== 
 * signature: undefined __stdcall16far FUN_15e8_e67a(byte * param_1, undefined2 param_2)
 * body: 15e8:e67a-15e8:e6aa
 */

void __stdcall16far FUN_15e8_e67a(byte *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_1080_0e36((char *)local_108,unaff_SS,(undefined2 *)*(undefined2 **)(param_1 + 4),
                (int)((ulong)*(undefined2 **)(param_1 + 4) >> 0x10));
  FUN_10e8_02dc((byte *)CONCAT22(param_2,param_1),local_108,unaff_SS);
  return;
}


