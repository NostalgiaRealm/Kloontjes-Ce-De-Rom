
/* ==== FUN_004f3ffb @ 004f3ffb ==== 
 * signature: undefined4 __stdcall FUN_004f3ffb(short param_1)
 * body: 004f3ffb-004f4069
 */

uint FUN_004f3ffb(short param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      iVar1 = *(int *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x144 +
                      *DAT_0052a134);
      if ((iVar1 != 0) && (uVar2 = FUN_0049055a(DAT_0052e602,iVar1,param_1), (char)uVar2 != '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return (uint)DAT_0052d490 & 0xffffff00;
}


