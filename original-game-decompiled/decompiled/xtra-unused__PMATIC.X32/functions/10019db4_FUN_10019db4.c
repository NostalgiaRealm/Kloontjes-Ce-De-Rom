
/* ==== FUN_10019db4 @ 10019db4 ==== 
 * signature: int __cdecl FUN_10019db4(undefined4 param_1, int param_2)
 * body: 10019db4-10019e61
 */

int __cdecl FUN_10019db4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  ppuVar2 = &PTR_DAT_10036630;
  iVar3 = 0;
  iVar5 = 0;
  FUN_10016167(2);
  if ((undefined *)0x1003662f < PTR_DAT_10036b30) {
    do {
      if (((uint)ppuVar2[3] & 0x83) != 0) {
        iVar4 = ((int)(ppuVar2 + -0x400d98c) >> 5) + 0x1a;
        FUN_10016167(iVar4);
        if (((uint)ppuVar2[3] & 0x83) != 0) {
          if (param_2 == 1) {
            iVar1 = FUN_10019d08((int *)ppuVar2);
            if (iVar1 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if ((param_2 == 0) && (((uint)ppuVar2[3] & 2) != 0)) {
            iVar1 = FUN_10019d08((int *)ppuVar2);
            if (iVar1 == -1) {
              iVar5 = -1;
            }
          }
        }
        FUN_100161cf(iVar4);
      }
      ppuVar2 = ppuVar2 + 8;
    } while (ppuVar2 <= PTR_DAT_10036b30);
  }
  FUN_100161cf(2);
  if (param_2 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


