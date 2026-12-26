
/* ==== FUN_10009250 @ 10009250 ==== 
 * signature: undefined4 __cdecl FUN_10009250(int param_1)
 * body: 10009250-10009353
 */

undefined4 __cdecl FUN_10009250(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if ((*(byte *)(param_1 + 0xd) & 4) == 0) {
    if ((*(int *)(param_1 + 0x50) != -1) && (*(int *)(param_1 + 0x28) != 0)) {
      uVar1 = FUN_10008b00(param_1);
      goto LAB_100092a2;
    }
  }
  else if ((*(int *)(param_1 + 0x34) != -1) && (*(int *)(param_1 + 0x28) != 0)) {
    uVar1 = FUN_10008e10(param_1);
    goto LAB_100092a2;
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x4e);
LAB_100092a2:
  puVar3 = (uint *)(param_1 + 0xbc);
  *puVar3 = uVar1;
  *(uint *)(param_1 + 0xc0) = *puVar3;
  if (*(short *)(param_1 + 0x72) == 2) {
    *puVar3 = *puVar3 / (uint)*(ushort *)(param_1 + 0x4e);
  }
  uVar2 = FUN_100097a0(*(int *)(param_1 + 0xc0) << 2);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  uVar2 = FUN_100097a0(*(int *)(param_1 + 0xc0) << 2);
  *(undefined4 *)(param_1 + 200) = uVar2;
  if ((*(undefined4 **)(param_1 + 0xc4) != (undefined4 *)0x0) && (*(int *)(param_1 + 200) != 0)) {
    FUN_10009820(*(undefined4 **)(param_1 + 0xc4),0,*(int *)(param_1 + 0xc0) << 2);
    FUN_10009820(*(undefined4 **)(param_1 + 200),0,*(int *)(param_1 + 0xc0) << 2);
    uVar1 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar1 | 0x2000000;
    *(uint *)(param_1 + 0x18) = uVar1 | 0x3000000;
    return 1;
  }
  return 0;
}


