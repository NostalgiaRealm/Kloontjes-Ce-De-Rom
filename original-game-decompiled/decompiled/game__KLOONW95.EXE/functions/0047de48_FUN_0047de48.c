
/* ==== FUN_0047de48 @ 0047de48 ==== 
 * signature: undefined __stdcall FUN_0047de48(void)
 * body: 0047de48-0047df2d
 */

void FUN_0047de48(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort uVar7;
  
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar4 = FUN_0048226d(8);
    cVar3 = (char)uVar4;
  }
  uVar4 = DAT_00534982;
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar5 = DAT_0053497e;
    puVar5[1] = uVar4;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  puVar6 = FUN_00481ab9(uVar7,'\0','\0');
  if (puVar6 == (ushort *)0x0) {
    DAT_0053497e = 2;
    DAT_00534982 = 0;
  }
  else {
    DAT_0053497e = *(undefined4 *)puVar6;
    DAT_00534982 = *(undefined4 *)(puVar6 + 2);
    if ((1 << ((byte)DAT_0053497e & 0x1f) & 0x262U) != 0) {
      FUN_0048262f(&DAT_0053497e);
    }
  }
  return;
}


