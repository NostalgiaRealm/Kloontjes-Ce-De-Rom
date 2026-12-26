
/* ==== FUN_10008ed0 @ 10008ed0 ==== 
 * signature: int __cdecl FUN_10008ed0(int param_1, int param_2)
 * body: 10008ed0-10008f8b
 */

int __cdecl FUN_10008ed0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0x34) == 0) || (*(int *)(param_1 + 0x30) == 0)) ||
     (*(int *)(param_1 + 0x38) == 0)) {
    return 0;
  }
  if (((*(short *)(param_1 + 0x72) == 1) && (*(short *)(param_1 + 0x46) == 6)) &&
     ((*(byte *)(param_1 + 0xd) & 0x40) == 0)) {
    uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
    uVar3 = (uint)*(ushort *)(param_1 + 0xda);
    uVar1 = ((*(int *)(param_1 + 0x30) + -1 + uVar4) / uVar4) * (uint)*(ushort *)(param_1 + 0x40) *
            uVar4 + 7 >> 3;
    iVar2 = (((uVar3 - 1) + param_2) / uVar3) * uVar3;
    return *(int *)(param_1 + 0x38) * (uVar1 * iVar2 + ((uVar1 * iVar2) / (uVar4 * uVar3)) * 2);
  }
  uVar1 = FUN_10008e90(param_1);
  return *(int *)(param_1 + 0x38) * uVar1 * param_2;
}


