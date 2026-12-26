
/* ==== FUN_1610_a574 @ 1610:a574 ==== 
 * signature: uint * __stdcall16far FUN_1610_a574(byte param_1, ulong param_2)
 * body: 1610:a574-1610:a590;1610:a592-1610:a5b2
 */

uint * __stdcall16far FUN_1610_a574(byte param_1,ulong param_2)

{
  uint *puVar1;
  
  if ((param_1 & 2) == 0) {
    puVar1 = FUN_1078_039c(param_2);
  }
  else {
    puVar1 = FUN_1120_09b8(param_2);
  }
  DAT_1628_11b2 = FUN_1088_020c();
  return puVar1;
}


