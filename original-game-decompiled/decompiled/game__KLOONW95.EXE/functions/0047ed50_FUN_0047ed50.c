
/* ==== FUN_0047ed50 @ 0047ed50 ==== 
 * signature: undefined __stdcall FUN_0047ed50(void)
 * body: 0047ed50-0047ee22
 */

void FUN_0047ed50(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined **ppuVar8;
  undefined *local_c;
  undefined4 local_8;
  
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  ppuVar8 = &local_c;
  local_8 = 0;
  local_c = (undefined *)0x4;
  sVar4 = FUN_00481e1a(uVar7);
  FUN_0048aaf4('\0',sVar4,ppuVar8);
  if (DAT_00534a02 == 0) {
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
    DAT_0053497e = local_c;
    DAT_00534982 = local_8;
  }
  return;
}


