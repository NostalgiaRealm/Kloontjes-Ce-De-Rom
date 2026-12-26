
/* ==== FUN_10004f65 @ 10004f65 ==== 
 * signature: undefined4 __stdcall FUN_10004f65(int param_1, undefined4 param_2, undefined4 param_3, int param_4, char param_5, int param_6, char * param_7, undefined4 param_8, int * param_9)
 * body: 10004f65-10004f67
 */

undefined4
FUN_10004f65(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,int param_6,
            char *param_7,undefined4 param_8,int *param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined2 in_CS;
  
  pcVar1 = param_7;
  *param_7 = *param_7 + param_5;
  *param_7 = *param_7 + param_5;
  *param_7 = *param_7 + param_5;
  param_7 = (char *)CONCAT22(param_7._2_2_,in_CS);
  *pcVar1 = *pcVar1 + param_5;
  iVar2 = (**(code **)(**(int **)(param_6 + 8) + 0xc))
                    (*(int **)(param_6 + 8),*(int *)(param_6 + 0x14) * *param_9);
  *param_9 = iVar2;
  if (iVar2 == 0) {
    return 0x80040002;
  }
  iVar2 = (**(code **)(**(int **)(param_4 + 8) + 0x20))(*(int **)(param_4 + 8),iVar2);
  switch(param_6) {
  case 0:
    sVar6 = 0;
    if (0 < *param_9) {
      do {
        iVar5 = (int)sVar6;
        sVar6 = sVar6 + 1;
        FUN_10005280((byte *)(iRame1100061 * iVar5 + iVar2),(byte *)(param_9[4] * iVar5 + param_4),
                     iRame1100061,iVar5);
      } while ((int)sVar6 < *param_9);
    }
    break;
  case 2:
    sVar6 = 0;
    if (0 < param_9[1]) {
      do {
        sVar4 = 0;
        if (0 < *param_9) {
          iVar5 = sVar6 * 4;
          iVar7 = sVar6 * 3;
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined1 *)(iRame1100061 * iVar3 + iVar5 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + iVar7);
            *(undefined1 *)(iRame1100061 * iVar3 + iVar5 + 1 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + 1 + iVar7);
            *(undefined1 *)(iRame1100061 * iVar3 + iVar5 + 2 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + 2 + iVar7);
            *(undefined1 *)(iRame1100061 * iVar3 + iVar5 + 3 + iVar2) = 0xff;
          } while ((int)sVar4 < *param_9);
        }
        sVar6 = sVar6 + 1;
      } while ((int)sVar6 < param_9[1]);
    }
    break;
  case 3:
    sVar6 = 0;
    if (0 < iRame1100061) {
      do {
        sVar4 = 0;
        if (0 < *param_9) {
          do {
            iVar5 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined1 *)(iRame1100061 * iVar5 + (int)sVar6 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar5 + param_4 + (int)sVar6);
          } while ((int)sVar4 < *param_9);
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < iRame1100061);
    }
    break;
  case 4:
    iVar5 = param_9[1];
    sVar6 = 0;
    if (0 < iVar5 * 3) {
      do {
        sVar4 = 0;
        if (0 < *param_9) {
          iVar7 = (int)sVar6;
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined1 *)(iRame1100061 * iVar3 + iVar7 * 2 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + iVar7);
            *(undefined1 *)(iRame1100061 * iVar3 + iVar7 * 2 + 1 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + iVar7);
          } while ((int)sVar4 < *param_9);
        }
        sVar6 = sVar6 + 1;
      } while ((int)sVar6 < iVar5 * 3);
    }
    break;
  case 5:
    sVar6 = 0;
    iVar5 = param_9[1];
    if (0 < iVar5 << 2) {
      do {
        sVar4 = 0;
        if (0 < *param_9) {
          iVar7 = (int)sVar6;
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined1 *)(iRame1100061 * iVar3 + iVar7 * 2 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + iVar7);
            *(undefined1 *)(iRame1100061 * iVar3 + iVar7 * 2 + 1 + iVar2) =
                 *(undefined1 *)(param_9[4] * iVar3 + param_4 + iVar7);
          } while ((int)sVar4 < *param_9);
        }
        sVar6 = sVar6 + 1;
      } while ((int)sVar6 < iVar5 << 2);
    }
  }
  param_9[4] = iRame1100061;
  (**(code **)(*piRame1100055 + 0x24))(piRame1100055,*(undefined4 *)param_7);
  return 0;
}


