
/* ==== FUN_15e8_9b7e @ 15e8:9b7e ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_9b7e(void)
 * body: 15e8:9b7e-15e8:9b98;15e8:9b9a-15e8:9baa
 */

int __cdecl16far FUN_15e8_9b7e(void)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 unaff_SS;
  byte local_c [8];
  int local_4;
  
  uVar1 = FUN_15e8_986a(&local_4,unaff_SS,local_c,unaff_SS);
  bVar2 = (byte)((uint)uVar1 >> 8);
  if (((char)uVar1 != '\0') && ((local_4 == 0x3c || (local_4 == 0x9e)))) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


