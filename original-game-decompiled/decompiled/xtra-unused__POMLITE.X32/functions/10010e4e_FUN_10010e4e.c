
/* ==== FUN_10010e4e @ 10010e4e ==== 
 * signature: int __cdecl FUN_10010e4e(undefined4 param_1, int param_2)
 * body: 10010e4e-10010efb
 */

int __cdecl FUN_10010e4e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_1002c278;
  iVar3 = 0;
  iVar5 = 0;
  FUN_1000dd08(2);
  if ((undefined *)0x1002c277 < PTR_DAT_1002c778) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400b09e) >> 5) + 0x1a;
        FUN_1000dd08(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_10010da2((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10010da2((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_1000dd70(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_1002c778);
  }
  FUN_1000dd70(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


