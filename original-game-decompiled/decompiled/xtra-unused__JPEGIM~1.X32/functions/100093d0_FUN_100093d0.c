
/* ==== FUN_100093d0 @ 100093d0 ==== 
 * signature: undefined4 __cdecl FUN_100093d0(int param_1, undefined4 * param_2)
 * body: 100093d0-100094e0
 */

uint __cdecl FUN_100093d0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  bVar1 = *(byte *)(param_1 + 0x17c);
  if (((*(int *)(param_1 + 0x104) != 0) && (*(int *)(iVar2 + 0x28) == 0)) &&
     (uVar4 = FUN_100090b0(param_1), (char)uVar4 == '\0')) {
    return uVar4 & 0xffffff00;
  }
  local_8 = param_1;
  local_1c = **(undefined4 **)(param_1 + 0x18);
  local_18 = (*(undefined4 **)(param_1 + 0x18))[1];
  local_14 = *(undefined4 *)(param_1 + 0x180);
  uVar4 = *(uint *)(iVar2 + 8);
  iVar6 = *(int *)(iVar2 + 0xc);
  local_4 = iVar2 + 0x10;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x144)) {
    do {
      puVar3 = (ushort *)*param_2;
      if ((iVar6 < 1) &&
         (uVar5 = FUN_10008230(&local_1c,uVar4,iVar6,1), iVar6 = local_c, uVar4 = local_10,
         (char)uVar5 == '\0')) {
        return uVar5 & 0xffffff00;
      }
      iVar6 = iVar6 + -1;
      if (((int)uVar4 >> ((byte)iVar6 & 0x1f) & 1U) != 0) {
        local_20 = (ushort)(1 << (bVar1 & 0x1f));
        *puVar3 = *puVar3 | local_20;
      }
      param_2 = param_2 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x144));
  }
  **(undefined4 **)(param_1 + 0x18) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_18;
  *(undefined4 *)(param_1 + 0x180) = local_14;
  *(uint *)(iVar2 + 8) = uVar4;
  *(int *)(iVar2 + 0xc) = iVar6;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -1;
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}


