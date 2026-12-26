
/* ==== FUN_15f8_8b02 @ 15f8:8b02 ==== 
 * signature: int __cdecl16far FUN_15f8_8b02(void)
 * body: 15f8:8b02-15f8:8b14;15f8:8b16-15f8:8b18
 */

int __cdecl16far FUN_15f8_8b02(void)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)DAT_1620_bd84 >> 8);
  if (DAT_1620_bd82 == DAT_1620_bd84) {
    return CONCAT11(bVar1,1);
  }
  return (uint)bVar1 << 8;
}


