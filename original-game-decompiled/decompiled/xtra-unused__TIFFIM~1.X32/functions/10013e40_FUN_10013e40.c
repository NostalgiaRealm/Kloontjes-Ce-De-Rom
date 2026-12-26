
/* ==== FUN_10013e40 @ 10013e40 ==== 
 * signature: undefined __cdecl FUN_10013e40(int param_1, int param_2, int param_3)
 * body: 10013e40-10013e69
 */

void __cdecl FUN_10013e40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x184) + 4);
  if (uVar1 < (uint)(param_3 / 2)) {
    iVar2 = param_3 / 2 - uVar1;
    psVar5 = (short *)(param_2 + -2 + iVar2 * 2);
    do {
      psVar4 = psVar5;
      switch(uVar1) {
      case 0:
        break;
      default:
        iVar3 = uVar1 - 4;
        psVar4 = psVar5;
        if (0 < iVar3) {
          do {
            psVar5 = psVar4 + -1;
            psVar4[uVar1] = psVar4[uVar1] - *psVar4;
            iVar3 = iVar3 + -1;
            psVar4 = psVar5;
          } while (iVar3 != 0);
        }
      case 4:
        psVar4 = psVar5 + -1;
        psVar5[uVar1] = psVar5[uVar1] - *psVar5;
      case 3:
        psVar5 = psVar4 + -1;
        psVar4[uVar1] = psVar4[uVar1] - *psVar4;
      case 2:
        psVar4 = psVar5 + -1;
        psVar5[uVar1] = psVar5[uVar1] - *psVar5;
      case 1:
        psVar5 = psVar4 + -1;
        psVar4[uVar1] = psVar4[uVar1] - *psVar4;
      }
      iVar2 = iVar2 - uVar1;
    } while (0 < iVar2);
  }
  return;
}


