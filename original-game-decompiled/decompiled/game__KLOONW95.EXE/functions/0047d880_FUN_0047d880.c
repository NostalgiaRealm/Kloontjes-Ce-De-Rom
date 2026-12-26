
/* ==== FUN_0047d880 @ 0047d880 ==== 
 * signature: undefined __stdcall FUN_0047d880(void)
 * body: 0047d880-0047d91e
 */

void FUN_0047d880(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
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
    DAT_0053497e = 4;
  }
  iVar3 = DAT_005349e2;
  pcVar1 = (char *)(*DAT_005349e6 + DAT_005349e2);
  DAT_00534982 = (int)*pcVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005349e6 + DAT_005349e2);
    DAT_005349e2 = iVar3 + 2;
    DAT_00534982 = (int)CONCAT11(*pcVar1,*puVar2);
  }
  return;
}


