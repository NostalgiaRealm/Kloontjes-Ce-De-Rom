
/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: undefined4 __thiscall FUN_10001b60(void * this, int param_1, int param_2)
 * body: 10001b60-10001c1f
 */

undefined4 __thiscall FUN_10001b60(void *this,int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_2) {
    do {
      pcVar2 = (char *)(param_1 + 4 + iVar5);
      cVar3 = *(char *)(param_1 + iVar5 + 6);
      if (cVar3 == '\0') {
        iVar5 = iVar5 + 8;
      }
      else {
        iVar5 = iVar5 + 6 + (int)cVar3 + 1;
      }
      pcVar1 = (char *)(param_1 + iVar5);
      iVar4 = (((int)*(char *)(param_1 + 1 + iVar5) + *pcVar1 * 0x100) * 0x100 + (int)pcVar1[2]) *
              0x100 + (int)pcVar1[3];
      if (iVar4 == 0) {
        return 0;
      }
      iVar5 = iVar5 + 4;
      if ((short)(*pcVar2 * 0x100 + (short)pcVar2[1]) == 0x3ed) {
        pcVar2 = (char *)(param_1 + iVar5);
        *(double *)((int)this + 0x18) =
             (double)((((int)*(char *)(param_1 + 1 + iVar5) + *pcVar2 * 0x100) * 0x100 +
                      (int)pcVar2[2]) * 0x100 + (int)pcVar2[3]) * 1.52587890625e-05;
      }
      iVar5 = iVar5 + iVar4;
    } while (iVar5 < param_2);
  }
  return 0;
}


