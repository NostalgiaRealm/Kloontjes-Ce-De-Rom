
/* ==== FUN_10013cd0 @ 10013cd0 ==== 
 * signature: undefined __cdecl FUN_10013cd0(int param_1, char * param_2, uint param_3)
 * body: 10013cd0-10013de1
 */

void __cdecl FUN_10013cd0(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  
  uVar7 = *(uint *)(*(int *)(param_1 + 0x184) + 4);
  if (uVar7 < param_3) {
    iVar6 = param_3 - uVar7;
    if (uVar7 == 3) {
      uVar7 = (iVar6 + 2U) / 3;
      cVar8 = *param_2;
      cVar3 = param_2[1];
      cVar5 = param_2[2];
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      do {
        pcVar10 = param_2 + 3;
        cVar9 = *pcVar10;
        *pcVar10 = cVar9 - cVar8;
        cVar1 = param_2[4];
        param_2[4] = cVar1 - cVar3;
        cVar2 = param_2[5];
        uVar7 = uVar7 - 1;
        param_2[5] = cVar2 - cVar5;
        param_2 = pcVar10;
        cVar8 = cVar9;
        cVar3 = cVar1;
        cVar5 = cVar2;
      } while (uVar7 != 0);
      return;
    }
    if (uVar7 == 4) {
      uVar7 = iVar6 + 3U >> 2;
      cVar9 = param_2[1];
      cVar3 = *param_2;
      cVar5 = param_2[2];
      cVar8 = param_2[3];
      if (uVar7 < 2) {
        uVar7 = 1;
      }
      do {
        pcVar10 = param_2 + 4;
        cVar1 = *pcVar10;
        *pcVar10 = cVar1 - cVar3;
        cVar3 = param_2[5];
        param_2[5] = cVar3 - cVar9;
        cVar2 = param_2[6];
        param_2[6] = cVar2 - cVar5;
        cVar4 = param_2[7];
        uVar7 = uVar7 - 1;
        param_2[7] = cVar4 - cVar8;
        param_2 = pcVar10;
        cVar9 = cVar3;
        cVar3 = cVar1;
        cVar5 = cVar2;
        cVar8 = cVar4;
      } while (uVar7 != 0);
      return;
    }
    pcVar10 = param_2 + iVar6 + -1;
    do {
      switch(uVar7) {
      case 0:
        break;
      default:
        iVar11 = uVar7 - 4;
        if (0 < iVar11) {
          do {
            pcVar10[uVar7] = pcVar10[uVar7] - *pcVar10;
            pcVar10 = pcVar10 + -1;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      case 4:
        pcVar10[uVar7] = pcVar10[uVar7] - *pcVar10;
        pcVar10 = pcVar10 + -1;
      case 3:
        pcVar10[uVar7] = pcVar10[uVar7] - *pcVar10;
        pcVar10 = pcVar10 + -1;
      case 2:
        pcVar10[uVar7] = pcVar10[uVar7] - *pcVar10;
        pcVar10 = pcVar10 + -1;
      case 1:
        pcVar10[uVar7] = pcVar10[uVar7] - *pcVar10;
        pcVar10 = pcVar10 + -1;
      }
      iVar6 = iVar6 - uVar7;
    } while (0 < iVar6);
  }
  return;
}


