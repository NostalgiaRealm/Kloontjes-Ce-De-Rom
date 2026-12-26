
/* ==== FUN_10019b5a @ 10019b5a ==== 
 * signature: int __stdcall FUN_10019b5a(int param_1)
 * body: 10019b5a-10019b5a
 */

int FUN_10019b5a(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1001fbd0;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_10015a17(2);
  if ((undefined *)0x1001fbcf < PTR_DAT_100200d0) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x4007ef4) >> 5) + 0x1a;
        FUN_10015a17(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10019ab1((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_10015a7f(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_100200d0);
  }
  FUN_10015a7f(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}


