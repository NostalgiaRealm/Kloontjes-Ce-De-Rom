
/* ==== FUN_15f8_60a2 @ 15f8:60a2 ==== 
 * signature: undefined __stdcall16far FUN_15f8_60a2(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 15f8:60a2-15f8:60d3
 */

void __stdcall16far FUN_15f8_60a2(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_15f8_5e8e((long *)CONCAT22(param_2,param_1),(byte *)CONCAT22(param_4,param_3));
  if ((char)uVar1 == '\0') {
    FUN_15f8_5fb4((byte *)CONCAT22(param_2,param_1),(byte *)0x0,(byte *)CONCAT22(param_4,param_3));
  }
  return;
}


