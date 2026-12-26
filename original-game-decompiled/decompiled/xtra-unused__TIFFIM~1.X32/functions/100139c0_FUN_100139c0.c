
/* ==== FUN_100139c0 @ 100139c0 ==== 
 * signature: undefined __cdecl FUN_100139c0(int param_1, char * param_2, uint param_3)
 * body: 100139c0-10013adc
 */

void __cdecl FUN_100139c0(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  
  uVar3 = *(uint *)(*(int *)(param_1 + 0x184) + 4);
  if (uVar3 < param_3) {
    iVar2 = param_3 - uVar3;
    if (uVar3 == 3) {
      cVar4 = *param_2;
      cVar6 = param_2[1];
      cVar1 = param_2[2];
      uVar3 = (iVar2 + 2U) / 3;
      if (uVar3 < 2) {
        uVar3 = 1;
      }
      do {
        cVar4 = cVar4 + param_2[3];
        param_2[3] = cVar4;
        cVar6 = cVar6 + param_2[4];
        param_2[4] = cVar6;
        cVar1 = cVar1 + param_2[5];
        uVar3 = uVar3 - 1;
        param_2[5] = cVar1;
        param_2 = param_2 + 3;
      } while (uVar3 != 0);
      return;
    }
    if (uVar3 == 4) {
      cVar6 = *param_2;
      cVar5 = param_2[1];
      cVar1 = param_2[2];
      cVar4 = param_2[3];
      uVar3 = iVar2 + 3U >> 2;
      if (uVar3 < 2) {
        uVar3 = 1;
      }
      do {
        cVar6 = cVar6 + param_2[4];
        param_2[4] = cVar6;
        cVar5 = cVar5 + param_2[5];
        param_2[5] = cVar5;
        cVar1 = cVar1 + param_2[6];
        param_2[6] = cVar1;
        cVar4 = cVar4 + param_2[7];
        uVar3 = uVar3 - 1;
        param_2[7] = cVar4;
        param_2 = param_2 + 4;
      } while (uVar3 != 0);
      return;
    }
    do {
      if (uVar3 != 0) {
        if (uVar3 != 1) {
          if ((uVar3 != 2) && (iVar7 = uVar3 - 4, 0 < iVar7)) {
            do {
              param_2[uVar3] = param_2[uVar3] + *param_2;
              param_2 = param_2 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          param_2[uVar3] = param_2[uVar3] + *param_2;
          param_2 = param_2 + 1;
        }
        param_2[uVar3] = param_2[uVar3] + *param_2;
        param_2 = param_2 + 1;
      }
      iVar2 = iVar2 - uVar3;
    } while (0 < iVar2);
  }
  return;
}


