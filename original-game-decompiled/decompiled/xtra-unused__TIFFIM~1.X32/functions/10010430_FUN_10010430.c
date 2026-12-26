
/* ==== FUN_10010430 @ 10010430 ==== 
 * signature: undefined __cdecl FUN_10010430(int param_1)
 * body: 10010430-100104c0
 */

void __cdecl FUN_10010430(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int local_4;
  
  pbVar1 = *(byte **)(param_1 + 0x184);
  if ((*pbVar1 & 1) == 0) {
    uVar2 = 1;
    uVar3 = 0xc;
    if ((*(uint *)(pbVar1 + 0x18) & 1) != 0) {
      uVar3 = 0xd;
      uVar2 = *(int *)(pbVar1 + 0x38) == 0 | 2;
    }
    local_4 = 6;
    do {
      FUN_1000f7c0(param_1,uVar2,uVar3);
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(byte **)(param_1 + 0x198) = pbVar1[0x30];
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    pbVar1[0x30] = 0;
    pbVar1[0x31] = 0;
    pbVar1[0x32] = 0;
    pbVar1[0x33] = 0;
    pbVar1[0x34] = 8;
    pbVar1[0x35] = 0;
    pbVar1[0x36] = 0;
    pbVar1[0x37] = 0;
  }
  return;
}


