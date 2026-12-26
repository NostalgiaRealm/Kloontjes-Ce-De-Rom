
/* ==== FUN_10010e4b @ 10010e4b ==== 
 * signature: int __stdcall FUN_10010e4b(int param_1)
 * body: 10010e4b-10010e4b
 */

int FUN_10010e4b(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  ppuVar2 = &PTR_DAT_1002c278;
  iVar3 = 0;
  iStack_4 = 0;
  FUN_1000dd08(2);
  if ((undefined *)0x1002c277 < PTR_DAT_1002c778) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400b09e) >> 5) + 0x1a;
        FUN_1000dd08(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_1 == 1) {
            iVar1 = FUN_10010da2((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_1 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10010da2((int *)ppuVar2);
            if (iVar1 == -1) {
              iStack_4 = -1;
            }
          }
        }
        FUN_1000dd70(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1002c778);
  }
  FUN_1000dd70(2);
  if (param_1 != 1) {
    iVar3 = iStack_4;
  }
  return iVar3;
}


