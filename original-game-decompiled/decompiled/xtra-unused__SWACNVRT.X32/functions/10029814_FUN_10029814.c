
/* ==== FUN_10029814 @ 10029814 ==== 
 * signature: int __cdecl FUN_10029814(int param_1)
 * body: 10029814-1002987d
 */

int __cdecl FUN_10029814(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  
  iVar2 = 0;
  ppuVar4 = &PTR_DAT_1008ca08;
  iVar3 = 0;
  if ((undefined *)((int)&DAT_1008ca04 + 3U) < PTR_DAT_1008cc88) {
    do {
      if (((uint)ppuVar4[3] & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = FUN_1002972e((int *)ppuVar4);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if ((param_1 == 0) && (((uint)ppuVar4[3] & 2) != 0)) {
          iVar1 = FUN_1002972e((int *)ppuVar4);
          if (iVar1 == -1) {
            iVar3 = -1;
          }
        }
      }
      ppuVar4 = ppuVar4 + 8;
    } while (ppuVar4 <= PTR_DAT_1008cc88);
  }
  if (param_1 != 1) {
    iVar2 = iVar3;
  }
  return iVar2;
}


