
/* ==== FUN_0043722f @ 0043722f ==== 
 * signature: int __stdcall FUN_0043722f(short param_1)
 * body: 0043722f-00437268
 */

int FUN_0043722f(short param_1)

{
  short sVar1;
  short sVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 uVar4;
  undefined4 unaff_EDI;
  
  uVar3 = in_EAX & 0xffff0000;
  sVar1 = *(short *)(DAT_0052d490 + 0x2e);
  if (0 < sVar1) {
    do {
      sVar2 = (short)uVar3;
      uVar4 = (undefined2)(uVar3 >> 0x10);
      if (param_1 <= *(short *)(**(int **)(DAT_0052d490 + 0x30) + sVar2 * 4)) {
        return CONCAT22(uVar4,sVar2 + 1);
      }
      uVar3 = CONCAT22(uVar4,sVar2 + 1);
    } while ((short)(sVar2 + 1) < sVar1);
  }
  return CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1) + 1;
}


