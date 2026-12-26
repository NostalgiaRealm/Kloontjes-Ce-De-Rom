
/* ==== FUN_0047d9c5 @ 0047d9c5 ==== 
 * signature: undefined __stdcall FUN_0047d9c5(void)
 * body: 0047d9c5-0047dade
 */

void FUN_0047d9c5(void)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  cVar3 = '\x01';
  if (DAT_00534976 <= DAT_0053497a + 8) {
    uVar4 = FUN_0048226d(8);
    cVar3 = (char)uVar4;
  }
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
    *puVar5 = DAT_0053497e;
    puVar5[1] = DAT_00534982;
    DAT_0053497a = DAT_0053497a + 8;
  }
  iVar2 = DAT_005349e2;
  pbVar1 = (byte *)(*DAT_005349e6 + DAT_005349e2);
  uVar7 = (uint)*pbVar1;
  DAT_005349e2 = DAT_005349e2 + 1;
  if ((DAT_005349fc & 0x40) == 0) {
    uVar7 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005349e6 + DAT_005349e2));
    DAT_005349e2 = iVar2 + 2;
  }
  iVar2 = *DAT_005349e6;
  if ((*(byte *)(iVar2 + 0x27) & 0x40) != 0) {
    uVar7 = uVar7 << 3;
  }
  puVar5 = (undefined4 *)(iVar2 + uVar7 + *(int *)(iVar2 + 0x50));
  DAT_0053497e = *puVar5;
  puVar5 = (undefined4 *)puVar5[1];
  DAT_00534982 = puVar5;
  if ((1 << ((byte)DAT_0053497e & 0x1f) & 0x262U) != 0) {
    iVar2 = *(int *)(*DAT_005349e6 + 0x58);
    uVar7 = *(uint *)((int)puVar5 + *DAT_005349e6 + iVar2);
    puVar6 = (undefined4 *)FUN_00502f4f(uVar7,1);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_004816f0(2);
      DAT_0053497e = 4;
    }
    else {
      FID_conflict__memcpy((void *)*puVar6,(void *)((int)puVar5 + *DAT_005349e6 + iVar2 + 4),uVar7);
      DAT_00534982 = puVar6;
    }
  }
  return;
}


