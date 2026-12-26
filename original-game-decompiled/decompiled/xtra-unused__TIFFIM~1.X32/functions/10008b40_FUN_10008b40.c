
/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: int __cdecl FUN_10008b40(int param_1, int param_2)
 * body: 10008b40-10008bce
 */

int __cdecl FUN_10008b40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == -1) {
    param_2 = *(int *)(param_1 + 0x28);
  }
  if (((*(short *)(param_1 + 0x72) == 1) && (*(short *)(param_1 + 0x46) == 6)) &&
     ((*(byte *)(param_1 + 0xd) & 0x40) == 0)) {
    uVar4 = (uint)*(ushort *)(param_1 + 0xd8);
    uVar3 = (uint)*(ushort *)(param_1 + 0xda);
    uVar1 = ((*(int *)(param_1 + 0x24) + -1 + uVar4) / uVar4) * (uint)*(ushort *)(param_1 + 0x40) *
            uVar4 + 7 >> 3;
    iVar2 = (((uVar3 - 1) + param_2) / uVar3) * uVar3;
    return iVar2 * uVar1 + ((iVar2 * uVar1) / (uVar4 * uVar3)) * 2;
  }
  uVar1 = FUN_10008c30(param_1);
  return uVar1 * param_2;
}


