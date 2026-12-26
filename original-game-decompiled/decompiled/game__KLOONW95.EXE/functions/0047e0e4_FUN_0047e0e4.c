
/* ==== FUN_0047e0e4 @ 0047e0e4 ==== 
 * signature: undefined __stdcall FUN_0047e0e4(void)
 * body: 0047e0e4-0047e182
 */

void FUN_0047e0e4(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte local_c;
  
  iVar3 = DAT_005349e2;
  iVar5 = DAT_00534982;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar6 = (uint)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar6 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar3 + 2;
  }
  if ((*(byte *)(*DAT_005349e6 + 0x27) & 0x40) != 0) {
    uVar6 = uVar6 << 3;
  }
  piVar2 = (int *)(*DAT_00534972 + DAT_005349de + uVar6);
  iVar3 = *piVar2;
  puVar4 = (uint *)piVar2[1];
  *piVar2 = DAT_0053497e;
  piVar2[1] = iVar5;
  FUN_00481620();
  local_c = (byte)iVar3;
  if ((1 << (local_c & 0x1f) & 0x262U) != 0) {
    FUN_004825f0(iVar3,puVar4);
  }
  return;
}


