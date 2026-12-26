
/* ==== FUN_004f4c6c @ 004f4c6c ==== 
 * signature: undefined4 __stdcall FUN_004f4c6c(void)
 * body: 004f4c6c-004f4d08
 */

undefined4 FUN_004f4c6c(void)

{
  int iVar1;
  undefined4 uVar2;
  short sStack_a;
  short sStack_6;
  
  uVar2 = *(undefined4 *)(DAT_0052d490 + 0x62);
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  if ((((sStack_6 == 0) || (iVar1 = FUN_0041708d(uVar2), iVar1 == 0)) ||
      (*(char *)(iVar1 + 0xe) != '\v')) || (*(short *)(iVar1 + 0x18) != 3)) {
    uVar2 = FUN_004b38a9(0xb);
    sStack_a = (short)((uint)uVar2 >> 0x10);
    while ((sStack_a != 0 && (iVar1 = FUN_0041701e(uVar2), iVar1 != 0))) {
      if (*(short *)(iVar1 + 0x18) == 3) {
        *(undefined4 *)(DAT_0052d490 + 0x62) = uVar2;
        return uVar2;
      }
      uVar2 = FUN_004b38ff(uVar2,0xb);
      sStack_a = (short)((uint)uVar2 >> 0x10);
    }
    uVar2 = FUN_004161a3(0);
    *(undefined4 *)(DAT_0052d490 + 0x62) = uVar2;
    uVar2 = *(undefined4 *)(DAT_0052d490 + 0x62);
  }
  return uVar2;
}


