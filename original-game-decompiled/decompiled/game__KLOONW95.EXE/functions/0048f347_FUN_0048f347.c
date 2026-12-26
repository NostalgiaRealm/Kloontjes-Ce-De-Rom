
/* ==== FUN_0048f347 @ 0048f347 ==== 
 * signature: undefined __stdcall FUN_0048f347(undefined4 * param_1, short * param_2)
 * body: 0048f347-0048f4c3
 */

void FUN_0048f347(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  short sVar5;
  
  if (param_2[2] < 1) {
    *param_1 = 4;
    param_1[1] = (int)*param_2;
  }
  else {
    sVar5 = 1;
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar3 = FUN_0048226d(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar4 = DAT_0053497e;
      puVar4[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = 4;
    DAT_00534982 = CONCAT22(param_2[1],param_2[2]);
    if (0 < param_2[4]) {
      cVar2 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar3 = FUN_0048226d(8);
        cVar2 = (char)uVar3;
      }
      if (cVar2 != '\0') {
        puVar4 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
        *puVar4 = DAT_0053497e;
        puVar4[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      sVar5 = 2;
      DAT_00534982 = CONCAT22(param_2[3],param_2[4]);
    }
    DAT_0053497e = 4;
    cVar2 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar3 = FUN_0048226d(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar4 = DAT_0053497e;
      puVar4[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = 4;
    DAT_00534982 = (int)sVar5 | 0x80000000;
    FUN_004783c2();
    uVar1 = DAT_00534982;
    *param_1 = DAT_0053497e;
    param_1[1] = uVar1;
    FUN_00481620();
  }
  return;
}


