
/* ==== FUN_15e8_4cbe @ 15e8:4cbe ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_4cbe(void)
 * body: 15e8:4cbe-15e8:4cfd
 */

undefined2 __cdecl16far FUN_15e8_4cbe(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  byte local_12 [8];
  byte local_a [8];
  
  uVar1 = FUN_15e8_9b12(0x43,(byte *)CONCAT22(unaff_SS,local_a));
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_15e8_9b12(0x42,(byte *)CONCAT22(unaff_SS,local_12));
    if ((char)uVar1 != '\0') {
      return CONCAT11((char)((uint)uVar1 >> 8),1);
    }
    FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_12));
  }
  uVar2 = FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_a));
  return uVar2 & 0xff00;
}


