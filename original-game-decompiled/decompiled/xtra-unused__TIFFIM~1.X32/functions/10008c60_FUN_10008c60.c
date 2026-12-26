
/* ==== FUN_10008c60 @ 10008c60 ==== 
 * signature: int __cdecl FUN_10008c60(int param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 10008c60-10008d5a
 */

int __cdecl FUN_10008c60(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = 1;
  uVar5 = *(uint *)(param_1 + 0x30);
  uVar6 = *(uint *)(param_1 + 0x34);
  uVar4 = *(uint *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x2c) == 1) {
    param_4 = 0;
  }
  if (uVar5 == 0xffffffff) {
    uVar5 = *(uint *)(param_1 + 0x24);
  }
  if (uVar6 == 0xffffffff) {
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if (uVar4 == 0xffffffff) {
    uVar4 = *(uint *)(param_1 + 0x2c);
  }
  if (((uVar5 != 0) && (uVar6 != 0)) && (uVar4 != 0)) {
    uVar2 = (*(int *)(param_1 + 0x24) + -1 + uVar5) / uVar5;
    uVar3 = (*(int *)(param_1 + 0x28) + -1 + uVar6) / uVar6;
    if (*(short *)(param_1 + 0x72) == 2) {
      return param_2 / uVar5 +
             (((param_5 & 0xffff) * ((*(int *)(param_1 + 0x2c) + -1 + uVar4) / uVar4) +
              param_4 / uVar4) * uVar3 + param_3 / uVar6) * uVar2;
    }
    iVar1 = (param_5 & 0xffff) +
            ((param_4 / uVar4) * uVar3 + param_3 / uVar6) * uVar2 + param_2 / uVar5;
  }
  return iVar1;
}


