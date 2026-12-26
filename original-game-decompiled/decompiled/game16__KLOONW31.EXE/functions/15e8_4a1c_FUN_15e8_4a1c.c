
/* ==== FUN_15e8_4a1c @ 15e8:4a1c ==== 
 * signature: undefined2 __cdecl16far FUN_15e8_4a1c(void)
 * body: 15e8:4a1c-15e8:4a8c
 */

undefined2 __cdecl16far FUN_15e8_4a1c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 extraout_AH;
  uint uVar3;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  FUN_14e8_010c((undefined4 *)*(undefined4 *)0xbc2a);
  uVar2 = *(undefined4 *)0xbc2a;
  iVar1 = *(int *)((int)uVar2 + 0x16);
  FUN_11d0_002c(uVar2);
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
  if ((local_a == 8) && (local_6 == 0x1a)) {
    FUN_15e8_7baa(iVar1);
    FUN_15e8_7b86();
    return CONCAT11(extraout_AH,1);
  }
  uVar3 = FUN_14e8_0120((long *)*(undefined4 *)0xbc2a);
  *(int *)((int)*(undefined4 *)0xbc2a + 0x16) = iVar1;
  return uVar3 & 0xff00;
}


