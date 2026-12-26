
/* ==== FUN_15f0_29da @ 15f0:29da ==== 
 * signature: undefined __cdecl16far FUN_15f0_29da(void)
 * body: 15f0:29da-15f0:29f4;15f0:29f6-15f0:2a20;15f0:2a22-15f0:2a36
 */

void __cdecl16far FUN_15f0_29da(void)

{
  undefined2 unaff_SS;
  uint uVar1;
  int iVar2;
  ulong local_6;
  
  if (*(int *)0xbcc2 == 1) {
    iVar2 = 8;
    uVar1 = 0x187;
  }
  else {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),8,2);
    if ((char)uVar1 == '\0') {
      return;
    }
    if (((int)local_6 == 0x187) || ((int)local_6 == 0x1c7)) {
      local_6 = 1;
    }
    else {
      local_6 = 0;
    }
    iVar2 = 4;
    uVar1 = (uint)local_6;
  }
  FUN_1078_00bc((ulong)uVar1,iVar2);
  return;
}


