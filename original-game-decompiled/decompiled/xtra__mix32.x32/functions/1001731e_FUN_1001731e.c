
/* ==== FUN_1001731e @ 1001731e ==== 
 * signature: int __stdcall FUN_1001731e(int param_1)
 * body: 1001731e-1001731e
 */

int FUN_1001731e(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1001db08;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_10012d81(2);
  if ((undefined *)0x1001db07 < PTR_DAT_1001e008) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x40076c2) >> 5) + 0x1a;
        FUN_10012d81(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10017275((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_10012de9(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1001e008);
  }
  FUN_10012de9(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}


