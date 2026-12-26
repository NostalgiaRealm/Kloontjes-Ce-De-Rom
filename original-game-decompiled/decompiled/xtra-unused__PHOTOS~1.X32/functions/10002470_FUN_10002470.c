
/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined __stdcall FUN_10002470(char * param_1, char * param_2, int param_3)
 * body: 10002470-100024fc
 */

void FUN_10002470(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      iVar3 = (int)*param_1;
      pcVar6 = param_1 + 1;
      if (iVar3 < 0) {
        uVar2 = param_3 - iVar5;
        if ((int)(1U - iVar3) <= param_3 - iVar5) {
          uVar2 = 1U - iVar3;
        }
        cVar1 = *pcVar6;
        param_1 = param_1 + 2;
        pcVar6 = param_2;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(uint *)pcVar6 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
          pcVar6 = pcVar6 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        }
      }
      else {
        uVar2 = param_3 - iVar5;
        if ((int)(iVar3 + 1U) <= param_3 - iVar5) {
          uVar2 = iVar3 + 1U;
        }
        param_1 = pcVar6 + uVar2;
        pcVar7 = param_2;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      param_2 = param_2 + uVar2;
      iVar5 = iVar5 + uVar2;
    } while (iVar5 < param_3);
  }
  return;
}


