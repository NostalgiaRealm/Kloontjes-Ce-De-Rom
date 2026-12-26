
/* ==== FUN_100133b0 @ 100133b0 ==== 
 * signature: undefined4 __cdecl FUN_100133b0(int param_1)
 * body: 100133b0-100134aa
 */

undefined4 __cdecl FUN_100133b0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_8;
  byte local_4;
  
  iVar9 = *(int *)(param_1 + 0x184);
  puVar3 = *(undefined1 **)(param_1 + 0x198);
  uVar1 = *(ushort *)(iVar9 + 0x30);
  iVar8 = *(int *)(iVar9 + 0x3c);
  local_8 = *(uint *)(iVar9 + 0x38);
  if (*(undefined1 **)(iVar9 + 0x54) < puVar3) {
    *(int *)(param_1 + 0x19c) = (int)puVar3 - *(int *)(param_1 + 400);
    FUN_10009710(param_1);
    puVar3 = *(undefined1 **)(param_1 + 400);
  }
  local_4 = (byte)uVar1;
  puVar4 = puVar3;
  if (*(uint *)(iVar9 + 0x40) != 0xffff) {
    local_8 = local_8 << (local_4 & 0x1f) | *(uint *)(iVar9 + 0x40);
    iVar7 = iVar8 + (uint)uVar1;
    puVar4 = puVar3 + 1;
    iVar8 = iVar7 + -8;
    *puVar3 = (char)((int)local_8 >> ((char)iVar7 - 8U & 0x1f));
    if (7 < iVar8) {
      puVar4 = puVar3 + 2;
      iVar8 = iVar7 + -0x10;
      puVar3[1] = (char)((int)local_8 >> ((char)iVar7 - 0x10U & 0x1f));
    }
    *(undefined4 *)(iVar9 + 0x40) = 0xffff;
  }
  uVar2 = local_8 << (local_4 & 0x1f) | 0x101;
  iVar8 = iVar8 + (uint)uVar1;
  pcVar5 = puVar4 + 1;
  iVar9 = iVar8 + -8;
  local_4 = (byte)((int)uVar2 >> ((byte)iVar9 & 0x1f));
  *puVar4 = local_4;
  if (7 < iVar9) {
    pcVar5 = puVar4 + 2;
    iVar9 = iVar8 + -0x10;
    local_4 = (byte)((int)uVar2 >> ((char)iVar8 - 0x10U & 0x1f));
    puVar4[1] = local_4;
  }
  pcVar6 = pcVar5;
  if (0 < iVar9) {
    pcVar6 = pcVar5 + 1;
    *pcVar5 = (char)uVar2 << (8U - (char)iVar9 & 0x1f);
  }
  *(int *)(param_1 + 0x19c) = (int)pcVar6 - *(int *)(param_1 + 400);
  return 1;
}


