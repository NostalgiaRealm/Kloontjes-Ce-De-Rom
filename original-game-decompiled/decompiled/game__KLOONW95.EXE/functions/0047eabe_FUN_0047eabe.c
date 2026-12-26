
/* ==== FUN_0047eabe @ 0047eabe ==== 
 * signature: undefined __stdcall FUN_0047eabe(void)
 * body: 0047eabe-0047eb98
 */

void FUN_0047eabe(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined *local_c;
  undefined4 local_8;
  
  iVar3 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar3 + 2;
  }
  sVar2 = (short)DAT_00534982;
  FUN_00481620();
  local_c = (undefined *)0x4;
  FUN_0047e84b(uVar7,sVar2,0,&local_c,'\x01');
  if (DAT_00534a02 == 0) {
    cVar4 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar5 = FUN_0048226d(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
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


