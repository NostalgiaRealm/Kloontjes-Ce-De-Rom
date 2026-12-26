
/* ==== FUN_004350c0 @ 004350c0 ==== 
 * signature: ushort __stdcall FUN_004350c0(void)
 * body: 004350c0-00435140
 */

ushort FUN_004350c0(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sStack_6;
  
  uVar1 = 0;
  uVar2 = FUN_004b37f1();
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  while ((sStack_6 != 0 && (iVar3 = FUN_0041701e(uVar2), iVar3 != 0))) {
    iVar4 = FUN_004171cf(iVar3,1);
    if ((iVar4 != 0) && ((*(short *)(iVar3 + 0x1c) < 0 && (uVar1 < *(byte *)(iVar3 + 0x33))))) {
      uVar1 = (ushort)*(byte *)(iVar3 + 0x33);
    }
    uVar2 = FUN_004b3842(uVar2);
    sStack_6 = (short)((uint)uVar2 >> 0x10);
  }
  if ((uVar1 == 0) && (uVar1 = *(ushort *)(DAT_0052d490 + 0x6a), (short)uVar1 < 1)) {
    uVar1 = 1;
  }
  return uVar1;
}


