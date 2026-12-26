
/* ==== FUN_12d8_19d0 @ 12d8:19d0 ==== 
 * signature: undefined2 __cdecl16far FUN_12d8_19d0(void)
 * body: 12d8:19d0-12d8:19dc;12d8:19de-12d8:19e0
 */

undefined2 __cdecl16far FUN_12d8_19d0(void)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = FUN_15d8_1944();
  bVar2 = (byte)(uVar1 >> 8);
  if (1 < uVar1) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


