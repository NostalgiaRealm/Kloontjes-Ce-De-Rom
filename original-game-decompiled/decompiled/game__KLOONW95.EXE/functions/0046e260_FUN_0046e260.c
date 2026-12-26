
/* ==== FUN_0046e260 @ 0046e260 ==== 
 * signature: undefined __stdcall FUN_0046e260(void)
 * body: 0046e260-0046e40a
 */

void FUN_0046e260(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_40 [52];
  uint local_c;
  short local_8;
  char local_5;
  
  local_5 = FUN_0046e19d(&local_c,&local_8,(int)local_40);
  uVar1 = *DAT_005348f0;
  *(undefined4 *)(uVar1 + 0x3e) = *(undefined4 *)(uVar1 + 8);
  FUN_00470fef(DAT_005348f0,DAT_00534904,*(ushort *)(uVar1 + 0x3c));
  uVar1 = *DAT_005348f0;
  *(undefined4 *)(uVar1 + 0x44) = *(undefined4 *)(uVar1 + 8);
  FUN_00470fef(DAT_005348f0,DAT_00534908,*(ushort *)(uVar1 + 0x42));
  uVar1 = *DAT_005348f0;
  iVar2 = *(int *)(*DAT_005348f8 + 8);
  *(short *)(uVar1 + 0x48) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x4a) = *(undefined4 *)(uVar1 + 8);
  FUN_005038de(DAT_005348f8);
  FUN_00470faf(DAT_005348f0,(undefined1 *)(*DAT_005348f8 + 0x14),iVar2 * 0x2a);
  FUN_00503904(DAT_005348f8);
  uVar1 = *DAT_005348f0;
  iVar2 = *(int *)(*DAT_005348fc + 8);
  *(short *)(uVar1 + 0x4e) = (short)iVar2;
  *(undefined4 *)(uVar1 + 0x50) = *(undefined4 *)(uVar1 + 8);
  FUN_005038de(DAT_005348fc);
  FUN_00470faf(DAT_005348f0,(undefined1 *)(*DAT_005348fc + 0x14),iVar2 << 3);
  FUN_00503904(DAT_005348fc);
  uVar3 = FUN_004fbcef((int *)DAT_00534900);
  uVar1 = *DAT_005348f0;
  *(uint *)(uVar1 + 0x54) = uVar3;
  *(undefined4 *)(uVar1 + 0x58) = *(undefined4 *)(uVar1 + 8);
  FUN_005038de(DAT_00534900);
  FUN_00470faf(DAT_005348f0,(undefined1 *)(*DAT_00534900 + 0x12),uVar3);
  FUN_00503904(DAT_00534900);
  if (local_5 != '\0') {
    uVar1 = *DAT_005348f0;
    *(uint *)(uVar1 + 0x38) = local_c;
    *(short *)(uVar1 + 0x32) = local_8;
    *(undefined4 *)(uVar1 + 0x34) = *(undefined4 *)(uVar1 + 8);
    FUN_00470faf(DAT_005348f0,local_40,local_8 * 2);
  }
  FUN_004fbd01(DAT_005348f0);
  if ((*(byte *)(*DAT_005348f0 + 0x26) & 2) != 0) {
    FUN_004827bb((int *)DAT_005348f0);
  }
  return;
}


