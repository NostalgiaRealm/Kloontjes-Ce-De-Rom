
/* ==== FUN_10008aa0 @ 10008aa0 ==== 
 * signature: uint __cdecl FUN_10008aa0(int param_1)
 * body: 10008aa0-10008b0e
 */

uint __cdecl FUN_10008aa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(param_1 + 0x19c);
  piVar1 = (int *)(*(int *)(param_1 + 0x198) + 0x58);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x198) + 8))(param_1);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x128)) {
    puVar6 = (undefined4 *)(iVar2 + 0x14);
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x128));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


