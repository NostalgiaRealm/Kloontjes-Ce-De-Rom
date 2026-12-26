
/* ==== FUN_0047dc7c @ 0047dc7c ==== 
 * signature: undefined __stdcall FUN_0047dc7c(void)
 * body: 0047dc7c-0047dd61
 */

void FUN_0047dc7c(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar5 = FUN_0048226d(8);
    cVar3 = (char)uVar5;
  }
  if (cVar3 != '\0') {
    puVar6 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar6 = DAT_0053497e;
    puVar6[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar4 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar4 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  if ((*(byte *)(*DAT_005349e6 + 0x27) & 0x40) != 0) {
    uVar4 = uVar4 << 3;
  }
  puVar6 = (undefined4 *)((int)(short)uVar4 + *DAT_00534972 + DAT_005349de);
  DAT_0053497e = *puVar6;
  DAT_00534982 = puVar6[1];
  if ((1 << ((byte)DAT_0053497e & 0x1f) & 0x262U) != 0) {
    FUN_0048262f(&DAT_0053497e);
  }
  return;
}


