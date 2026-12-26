
/* ==== FUN_15d0_2928 @ 15d0:2928 ==== 
 * signature: int __stdcall16far FUN_15d0_2928(uint param_1, uint param_2)
 * body: 15d0:2928-15d0:2959
 */

int __stdcall16far FUN_15d0_2928(uint param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((param_2 | param_1) >> 8);
  if (((param_2 | param_1) != 0) &&
     ((*(long *)(param_1 + 8) == 0x4647444d || (*(long *)(param_1 + 8) == 0x46474443)))) {
    return CONCAT11(bVar1,1);
  }
  return (uint)bVar1 << 8;
}


