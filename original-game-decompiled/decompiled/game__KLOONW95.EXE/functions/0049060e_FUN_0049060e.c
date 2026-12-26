
/* ==== FUN_0049060e @ 0049060e ==== 
 * signature: undefined1 __stdcall FUN_0049060e(undefined4 param_1, int param_2, ushort param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 0049060e-004907af
 */

undefined1
FUN_0049060e(undefined4 param_1,int param_2,ushort param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  short local_6;
  
  uVar3 = 0;
  *param_7 = 0;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar6 = param_4;
    if (0 < (int)param_4) {
      do {
        cVar4 = '\x01';
        if (DAT_00534976 <= DAT_0053497a + 8) {
          uVar5 = FUN_0048226d(8);
          cVar4 = (char)uVar5;
        }
        if (cVar4 != '\0') {
          puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
          *puVar7 = DAT_0053497e;
          puVar7[1] = DAT_00534982;
          DAT_0053497a = DAT_0053497a + 8;
        }
        DAT_0053497e = *param_5;
        DAT_00534982 = param_5[1];
        param_5 = param_5 + 2;
        FUN_0048262f(&DAT_0053497e);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    cVar4 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar5 = FUN_0048226d(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar7 = DAT_0053497e;
      puVar7[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
    sVar2 = DAT_005349fe;
    sVar1 = DAT_005349bc;
    DAT_00534982 = param_4;
    if (param_6 != (undefined4 *)0x0) {
      DAT_00534982 = param_4 | 0x80000000;
    }
    uVar5 = FUN_0047fd2f((short)param_2 + -1,param_3);
    if ((char)uVar5 == '\0') {
      if (-1 < (int)param_4) {
        iVar8 = param_4 + 1;
        do {
          FUN_00482582();
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else {
      uVar3 = 1;
      if (DAT_005349fe == 2) {
        uVar6 = FUN_0048fe45(2,0,0,&local_6);
        uVar3 = (undefined1)uVar6;
        if (local_6 == 8) {
          *param_7 = (int)DAT_00534a02;
        }
      }
      uVar6 = DAT_00534982;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = DAT_0053497e;
        param_6[1] = uVar6;
        FUN_00481620();
      }
    }
    DAT_005349fe = sVar2;
    FUN_00482bfe(sVar1);
  }
  return uVar3;
}


