
/* ==== FUN_1100_026c @ 1100:026c ==== 
 * signature: uint __cdecl16far FUN_1100_026c(void)
 * body: 1100:026c-1100:029a;1100:029c-1100:02a1
 */

uint __cdecl16far FUN_1100_026c(void)

{
  undefined2 in_AX;
  undefined1 uVar2;
  undefined1 extraout_AH;
  uint uVar1;
  undefined2 uVar3;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (DAT_1628_26c1 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if ((*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0') || (0 < *(int *)((int)DAT_1628_2592 + 0x8a))
       ) {
      FUN_1600_1f0c();
      uVar2 = extraout_AH;
    }
    return CONCAT11(uVar2,*(char *)((int)DAT_1628_2592 + 0x7e3) == '\0');
  }
  uVar1 = FUN_1430_0b40();
  return uVar1;
}


