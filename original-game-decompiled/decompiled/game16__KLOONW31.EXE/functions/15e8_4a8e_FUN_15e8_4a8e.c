
/* ==== FUN_15e8_4a8e @ 15e8:4a8e ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_4a8e(void)
 * body: 15e8:4a8e-15e8:4b2a;15e8:4b2c-15e8:4b33
 */

uint __cdecl16far FUN_15e8_4a8e(void)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  byte local_12 [8];
  long local_a;
  long local_6;
  
  do {
    FUN_15e8_7be0();
    FUN_11d0_002c(*(undefined4 *)0xbc2a);
    cVar1 = FUN_11d0_0012(*(undefined4 *)0xbc2a);
    if (cVar1 != '\0') {
      uVar3 = FUN_15e8_97c4(0x10);
      break;
    }
    FUN_15e8_7b86();
    uVar2 = FUN_15e8_9b12(0x43,(byte *)CONCAT22(unaff_SS,&local_a));
    if ((char)uVar2 == '\0') {
      if ((local_a == 8) && (local_6 == 0x1a)) {
        return CONCAT11((char)((uint)uVar2 >> 8),1);
      }
    }
    else {
      uVar3 = FUN_15e8_9b12(0x2f,(byte *)CONCAT22(unaff_SS,local_12));
      if ((char)uVar3 != '\0') break;
      FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_12));
    }
    FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_a));
    uVar3 = FUN_15e8_7ad2();
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_15e8_97c4(0x10);
    }
  } while (*(int *)0xbc28 == 0);
  return uVar3 & 0xff00;
}


