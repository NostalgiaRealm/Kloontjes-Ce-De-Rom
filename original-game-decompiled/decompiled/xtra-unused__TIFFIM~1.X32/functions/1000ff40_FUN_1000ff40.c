
/* ==== FUN_1000ff40 @ 1000ff40 ==== 
 * signature: undefined4 __cdecl FUN_1000ff40(int param_1, int param_2, uint param_3)
 * body: 1000ff40-10010058
 */

undefined4 __cdecl FUN_1000ff40(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  pbVar1 = *(byte **)(param_1 + 0x184);
  do {
    uVar2 = FUN_1000fd60(param_2,uVar3,param_3);
    uVar3 = uVar3 + uVar2;
    FUN_1000f880(param_1,uVar2,0x1002d108);
    if (param_3 <= uVar3) break;
    uVar2 = FUN_1000fe50(param_2,uVar3,param_3);
    uVar3 = uVar3 + uVar2;
    FUN_1000f880(param_1,uVar2,0x1002d398);
  } while (uVar3 < param_3);
  if ((*pbVar1 & 0xc) != 0) {
    if (*(int *)(pbVar1 + 0x34) != 8) {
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
    if (((*pbVar1 & 8) != 0) && ((*(byte *)(param_1 + 0x198) & 1) != 0)) {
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
  }
  return 1;
}


