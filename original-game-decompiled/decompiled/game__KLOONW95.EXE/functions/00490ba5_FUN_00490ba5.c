
/* ==== FUN_00490ba5 @ 00490ba5 ==== 
 * signature: undefined1 __stdcall FUN_00490ba5(undefined4 * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 00490ba5-00490d2b
 */

undefined1
FUN_00490ba5(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  short local_6;
  
  uVar2 = 0;
  *param_6 = 0;
  sVar1 = DAT_005349fe;
  if (param_1 != (undefined4 *)0x0) {
    uVar7 = param_3;
    if (0 < (int)param_3) {
      do {
        cVar3 = '\x01';
        if (DAT_00534976 <= DAT_0053497a + 8) {
          uVar4 = FUN_0048226d(8);
          cVar3 = (char)uVar4;
        }
        if (cVar3 != '\0') {
          puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
          *puVar5 = DAT_0053497e;
          puVar5[1] = DAT_00534982;
          DAT_0053497a = DAT_0053497a + 8;
        }
        DAT_0053497e = *param_4;
        DAT_00534982 = param_4[1];
        param_4 = param_4 + 2;
        FUN_0048262f(&DAT_0053497e);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    cVar3 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar4 = FUN_0048226d(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar5 = DAT_0053497e;
      puVar5[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
      DAT_0053497e = 4;
    }
    sVar1 = DAT_005349fe;
    DAT_00534982 = param_3;
    if (param_5 != (undefined4 *)0x0) {
      DAT_00534982 = param_3 | 0x80000000;
    }
    cVar3 = (**(code **)(*(int *)*param_1 + 4))(param_1,param_2);
    if (cVar3 == '\0') {
      if (-1 < (int)param_3) {
        iVar6 = param_3 + 1;
        do {
          FUN_00482582();
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      uVar2 = 0;
      sVar1 = DAT_005349fe;
    }
    else {
      uVar2 = 1;
      if (DAT_005349fe == 2) {
        uVar7 = FUN_0048fe45(2,0,0,&local_6);
        uVar2 = (undefined1)uVar7;
        if (local_6 == 8) {
          *param_6 = (int)DAT_00534a02;
        }
      }
      uVar7 = DAT_00534982;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = DAT_0053497e;
        param_5[1] = uVar7;
        FUN_00481620();
      }
    }
  }
  DAT_005349fe = sVar1;
  return uVar2;
}


