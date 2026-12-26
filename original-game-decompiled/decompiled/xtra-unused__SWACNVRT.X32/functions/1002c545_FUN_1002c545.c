
/* ==== FUN_1002c545 @ 1002c545 ==== 
 * signature: int __stdcall FUN_1002c545(void)
 * body: 1002c545-1002c57a
 */

int FUN_1002c545(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = DAT_1008d2f8;
  iVar3 = 0;
  bVar4 = SBORROW4(0,DAT_1008d2f8);
  iVar1 = -DAT_1008d2f8;
  if (0 < DAT_1008d2f8) {
    do {
      if (((&DAT_1008d300)[iVar3] & 1) == 0) {
        (&DAT_1008d340)[iVar3] = 0xffffffff;
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1008d2f8);
    bVar4 = SBORROW4(iVar3,iVar2);
    iVar1 = iVar3 - iVar2;
  }
  iVar2 = -1;
  if (bVar4 != iVar1 < 0) {
    iVar2 = iVar3;
  }
  return iVar2;
}


