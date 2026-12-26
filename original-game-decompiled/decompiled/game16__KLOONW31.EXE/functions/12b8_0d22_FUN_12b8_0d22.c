
/* ==== FUN_12b8_0d22 @ 12b8:0d22 ==== 
 * signature: undefined __cdecl16far FUN_12b8_0d22(void)
 * body: 12b8:0d22-12b8:0e0a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12b8_0d22(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char local_104 [256];
  undefined2 local_4;
  
  pcVar3 = local_104;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  DAT_1628_0e40 = 0;
  DAT_1628_0e3a = FUN_1078_031e(6000,2);
  if (DAT_1628_0e3a == 0) {
    return;
  }
  uVar4 = 0x1778;
  _DAT_1628_0e3c = GLOBALLOCK();
  iVar2 = DAT_1628_041c;
  if (DAT_1628_041c == -1) {
    FUN_1248_0000(s_asifont_map_1620_dc50,(char *)CONCAT22(unaff_SS,local_104));
    uVar4 = 0x12a8;
    iVar2 = FUN_12a8_08a2(&local_4,unaff_SS,0,(char *)CONCAT22(unaff_SS,local_104));
  }
  if (iVar2 != -1) {
    FUN_12b8_068c(iVar2);
    if (DAT_1628_041c == -1) {
      uVar4 = 0x12a8;
      FUN_12a8_01fa(iVar2);
    }
    if (DAT_1628_0e40 != 0) goto LAB_12b8_0db0;
  }
  uVar4 = 0x1348;
  FUN_1348_04c6();
LAB_12b8_0db0:
  if (DAT_1628_0634 != 0) {
    uVar4 = 0x1348;
    FUN_1348_061a();
  }
  GLOBALUNLOCK(uVar4);
  DAT_1628_0e3a = FUN_1220_06fc(2,(ulong)(uint)(DAT_1628_0e40 * 0xc),DAT_1628_0e3a);
  if (DAT_1628_0e3a == 0) {
    _DAT_1628_0e3c = 0;
    DAT_1628_0e3a = 0;
    return;
  }
  _DAT_1628_0e3c = GLOBALLOCK();
  FUN_12b8_0b5e(1);
  return;
}


