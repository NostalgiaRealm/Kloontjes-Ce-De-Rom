
/* ==== FUN_0047a13e @ 0047a13e ==== 
 * signature: undefined __stdcall FUN_0047a13e(uint param_1, short * param_2)
 * body: 0047a13e-0047a248
 */

void FUN_0047a13e(uint param_1,short *param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_1 & 0xf;
  uVar7 = uVar6;
  if ((char)uVar6 != '\0') {
    do {
      cVar3 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar4 = FUN_0048226d(8);
        cVar3 = (char)uVar4;
      }
      if (cVar3 != '\0') {
        piVar5 = (int *)(*DAT_00534972 + DAT_0053497a);
        *piVar5 = DAT_0053497e;
        piVar5[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      sVar1 = param_2[3];
      DAT_00534982 = *(uint *)(param_2 + 4);
      DAT_0053497e._0_1_ = (byte)sVar1;
      bVar2 = (byte)DAT_0053497e & 0x1f;
      DAT_0053497e = (int)sVar1;
      if ((1 << bVar2 & 0x262U) != 0) {
        FUN_0048262f(&DAT_0053497e);
      }
      uVar7 = uVar7 - 1;
      param_2 = param_2 + 3;
    } while (uVar7 != 0);
  }
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar4 = FUN_0048226d(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    piVar5 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar5 = DAT_0053497e;
    piVar5[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  DAT_00534982 = uVar6 | 0x80000000;
  return;
}


