
/* ==== FUN_004020e1 @ 004020e1 ==== 
 * signature: undefined __stdcall FUN_004020e1(undefined4 param_1, char param_2)
 * body: 004020e1-0040216b
 */

void FUN_004020e1(undefined4 param_1,char param_2)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  short sVar8;
  
  iVar2 = DAT_0052e60a;
  sVar8 = 6;
  do {
    iVar4 = sVar8 * 0x14 + iVar2;
    piVar7 = (int *)0x0;
    if (*(char *)(iVar4 + 0x552d) == '\n') {
      piVar7 = *(int **)(iVar4 + 0x5522);
    }
    if ((((piVar7 != (int *)0x0) && (psVar1 = (short *)*piVar7, psVar1[1] == (short)param_1)) &&
        (psVar1[2] == param_1._2_2_)) && (param_2 != '\0')) {
      if (*psVar1 == 0) {
        uVar5 = FUN_00443aaf(piVar7);
        cVar3 = (char)uVar5;
LAB_0040214a:
        cVar3 = cVar3 == '\0';
      }
      else {
        cVar3 = param_2;
        if (*psVar1 == 1) {
          uVar6 = FUN_00441ca0(piVar7);
          cVar3 = (char)uVar6;
          goto LAB_0040214a;
        }
      }
      if (cVar3 != '\0') {
        FUN_0043903e(iVar2,sVar8,10);
      }
    }
    sVar8 = sVar8 + 1;
    if (0x7d < sVar8) {
      return;
    }
  } while( true );
}


