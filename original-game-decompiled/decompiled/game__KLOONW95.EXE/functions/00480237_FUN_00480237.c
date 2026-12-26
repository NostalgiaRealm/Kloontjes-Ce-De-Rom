
/* ==== FUN_00480237 @ 00480237 ==== 
 * signature: undefined __stdcall FUN_00480237(void)
 * body: 00480237-004802ee
 */

void FUN_00480237(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar4 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  DAT_00534a2c = (ushort)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005349e6 + DAT_005349e2);
    DAT_005349e2 = iVar4 + 2;
    DAT_00534a2c = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < (short)DAT_00534982) &&
     (piVar6 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    uVar7 = FUN_0048020f(DAT_00534a2c);
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))(puVar3,uVar7);
    if (cVar5 != '\0') {
      return;
    }
  }
  DAT_00534a30 = DAT_005349f0;
  DAT_00534a28 = DAT_005349e6;
  DAT_005349fe = 2;
  return;
}


