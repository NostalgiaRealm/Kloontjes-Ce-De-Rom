
/* ==== FUN_10013ae0 @ 10013ae0 ==== 
 * signature: undefined __cdecl FUN_10013ae0(int param_1, short * param_2, int param_3)
 * body: 10013ae0-10013b11
 */

void __cdecl FUN_10013ae0(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x184) + 4);
  uVar2 = param_3 / 2;
  if (uVar1 < uVar2) {
    FUN_1000bc60((undefined1 *)param_2,uVar2);
    iVar4 = uVar2 - uVar1;
    do {
      psVar5 = param_2;
      switch(uVar1) {
      case 0:
        break;
      default:
        iVar3 = uVar1 - 4;
        psVar5 = param_2;
        if (0 < iVar3) {
          do {
            param_2 = psVar5 + 1;
            psVar5[uVar1] = psVar5[uVar1] + *psVar5;
            iVar3 = iVar3 + -1;
            psVar5 = param_2;
          } while (iVar3 != 0);
        }
      case 4:
        psVar5 = param_2 + 1;
        param_2[uVar1] = param_2[uVar1] + *param_2;
      case 3:
        param_2 = psVar5 + 1;
        psVar5[uVar1] = psVar5[uVar1] + *psVar5;
      case 2:
        psVar5 = param_2 + 1;
        param_2[uVar1] = param_2[uVar1] + *param_2;
      case 1:
        param_2 = psVar5 + 1;
        psVar5[uVar1] = psVar5[uVar1] + *psVar5;
      }
      iVar4 = iVar4 - uVar1;
    } while (0 < iVar4);
  }
  return;
}


