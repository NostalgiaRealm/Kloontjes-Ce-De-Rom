
/* ==== FUN_0047e4fe @ 0047e4fe ==== 
 * signature: undefined __stdcall FUN_0047e4fe(short param_1, char param_2, int * param_3)
 * body: 0047e4fe-0047e63e
 */

void FUN_0047e4fe(short param_1,char param_2,int *param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  short sVar5;
  undefined4 local_8;
  
  piVar4 = DAT_005349b6;
  switch((int)param_1) {
  case 0:
    if (param_2 == '\0') {
      param_3[1] = (int)DAT_00534a34;
    }
    else {
      bVar2 = FUN_004818c9(param_3,&local_8);
      if (bVar2) {
        DAT_00534a34 = (short)local_8;
      }
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    iVar3 = FUN_00495752(1);
    sVar5 = (short)(iVar3 + -1);
    if ((sVar5 < 0) || (DAT_005349bc == sVar5)) {
      sVar5 = -1;
    }
    else {
      piVar4 = *(int **)(sVar5 * 0x16 + 0x26 + *DAT_005349a2);
    }
    if (param_2 == '\0') {
      FUN_0048319c(*(int **)(*piVar4 + -4 + param_1 * 4),param_3);
    }
    else {
      bVar2 = FUN_004817ab(param_3);
      sVar1 = DAT_005349bc;
      if (bVar2) {
        if (-1 < sVar5) {
          FUN_00482bfe(sVar5);
          local_8._2_2_ = sVar1;
        }
        FUN_004830fe(piVar4,param_1 + -1,param_3);
        if (-1 < sVar5) {
          FUN_00482bfe(local_8._2_2_);
        }
      }
    }
    break;
  case 6:
  case 7:
  case 8:
    if (param_2 == '\0') {
      FUN_00474887(param_1 + -6,param_3);
    }
    break;
  case 9:
  case 10:
  case 0xb:
    if (param_2 == '\0') {
      FUN_004748b4(param_1 + -9,param_3);
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_2 == '\0') {
      FUN_0047e47c(param_1 + -0xc,param_3);
    }
  }
  return;
}


