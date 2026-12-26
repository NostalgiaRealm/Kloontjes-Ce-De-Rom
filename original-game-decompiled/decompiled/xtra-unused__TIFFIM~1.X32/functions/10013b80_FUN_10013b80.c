
/* ==== FUN_10013b80 @ 10013b80 ==== 
 * signature: undefined __cdecl FUN_10013b80(int param_1, short * param_2, int param_3)
 * body: 10013b80-10013ba5
 */

void __cdecl FUN_10013b80(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x184) + 4);
  if (uVar1 < (uint)(param_3 / 2)) {
    iVar2 = param_3 / 2 - uVar1;
    do {
      psVar4 = param_2;
      switch(uVar1) {
      case 0:
        break;
      default:
        iVar3 = uVar1 - 4;
        psVar4 = param_2;
        if (0 < iVar3) {
          do {
            param_2 = psVar4 + 1;
            psVar4[uVar1] = psVar4[uVar1] + *psVar4;
            iVar3 = iVar3 + -1;
            psVar4 = param_2;
          } while (iVar3 != 0);
        }
      case 4:
        psVar4 = param_2 + 1;
        param_2[uVar1] = param_2[uVar1] + *param_2;
      case 3:
        param_2 = psVar4 + 1;
        psVar4[uVar1] = psVar4[uVar1] + *psVar4;
      case 2:
        psVar4 = param_2 + 1;
        param_2[uVar1] = param_2[uVar1] + *param_2;
      case 1:
        param_2 = psVar4 + 1;
        psVar4[uVar1] = psVar4[uVar1] + *psVar4;
      }
      iVar2 = iVar2 - uVar1;
    } while (0 < iVar2);
  }
  return;
}


