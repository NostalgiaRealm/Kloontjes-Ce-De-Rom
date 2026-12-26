
/* ==== FUN_15f0_361c @ 15f0:361c ==== 
 * signature: undefined __cdecl16far FUN_15f0_361c(void)
 * body: 15f0:361c-15f0:3636;15f0:3638-15f0:3662;15f0:3664-15f0:3678
 */

void __cdecl16far FUN_15f0_361c(void)

{
  undefined2 unaff_SS;
  uint uVar1;
  int iVar2;
  ulong local_6;
  
  if (*(int *)0xbcc2 == 1) {
    iVar2 = 8;
    uVar1 = 0x188;
  }
  else {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),8,2);
    if ((char)uVar1 == '\0') {
      return;
    }
    if (((int)local_6 == 0x188) || ((int)local_6 == 0x1c7)) {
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


