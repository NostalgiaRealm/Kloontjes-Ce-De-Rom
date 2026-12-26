
/* ==== FUN_0047f3c4 @ 0047f3c4 ==== 
 * signature: undefined __stdcall FUN_0047f3c4(void)
 * body: 0047f3c4-0047f4b4
 */

void FUN_0047f3c4(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  if (uVar4 == 0) {
    local_c = DAT_0053497e;
    local_8 = DAT_00534982;
  }
  else {
    piVar6 = (int *)(*DAT_00534972 + (short)uVar4 * -8 + DAT_0053497a);
    local_c = *piVar6;
    local_8 = piVar6[1];
  }
  FUN_0048262f(&local_c);
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar5 = FUN_0048226d(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    piVar6 = (int *)(*DAT_00534972 + DAT_0053497a);
    *piVar6 = DAT_0053497e;
    piVar6[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  DAT_0053497e = local_c;
  DAT_00534982 = local_8;
  return;
}


