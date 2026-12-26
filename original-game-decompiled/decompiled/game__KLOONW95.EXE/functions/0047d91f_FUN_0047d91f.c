
/* ==== FUN_0047d91f @ 0047d91f ==== 
 * signature: undefined __stdcall FUN_0047d91f(void)
 * body: 0047d91f-0047d9c4
 */

void FUN_0047d91f(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  uint3 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  cVar4 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar6 = FUN_0048226d(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    puVar7 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar7 = DAT_0053497e;
    puVar7[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
    DAT_0053497e = 4;
  }
  iVar3 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar5 = (uint3)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005349e6 + DAT_005349e2);
    DAT_005349e2 = iVar3 + 2;
    uVar5 = (uint3)CONCAT11(*pbVar1,*puVar2);
  }
  DAT_00534982 = CONCAT13(0x80,uVar5);
  return;
}


