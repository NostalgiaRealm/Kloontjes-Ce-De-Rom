
/* ==== FUN_10008e10 @ 10008e10 ==== 
 * signature: int __cdecl FUN_10008e10(int param_1)
 * body: 10008e10-10008e8b
 */

int __cdecl FUN_10008e10(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  uVar2 = *(uint *)(param_1 + 0x34);
  uVar3 = *(uint *)(param_1 + 0x38);
  if (uVar1 == 0xffffffff) {
    uVar1 = *(uint *)(param_1 + 0x24);
  }
  if (uVar2 == 0xffffffff) {
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  if (uVar3 == 0xffffffff) {
    uVar3 = *(uint *)(param_1 + 0x2c);
  }
  if (((uVar1 == 0) || (uVar2 == 0)) || (uVar3 == 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = ((*(int *)(param_1 + 0x2c) + -1 + uVar3) / uVar3) *
            ((*(int *)(param_1 + 0x24) + -1 + uVar1) / uVar1) *
            ((*(int *)(param_1 + 0x28) + -1 + uVar2) / uVar2);
  }
  if (*(short *)(param_1 + 0x72) == 2) {
    iVar4 = (uint)*(ushort *)(param_1 + 0x4e) * iVar4;
  }
  return iVar4;
}


