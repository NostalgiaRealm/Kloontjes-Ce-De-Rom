
/* ==== FUN_1000fe50 @ 1000fe50 ==== 
 * signature: uint __cdecl FUN_1000fe50(int param_1, uint param_2, int param_3)
 * body: 1000fe50-1000ff36
 */

uint __cdecl FUN_1000fe50(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar3 = param_3 - param_2;
  pbVar4 = (byte *)(param_1 + ((int)param_2 >> 3));
  if (((int)uVar3 < 1) || (uVar2 = param_2 & 7, uVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(byte)(&DAT_1002d780)[(uint)*pbVar4 << (sbyte)uVar2 & 0xff];
    if ((int)(8 - uVar2) < (int)(uint)(byte)(&DAT_1002d780)[(uint)*pbVar4 << (sbyte)uVar2 & 0xff]) {
      uVar1 = 8 - uVar2;
    }
    if ((int)uVar3 < (int)uVar1) {
      uVar1 = uVar3;
    }
    if ((int)(uVar2 + uVar1) < 8) {
      return uVar1;
    }
    uVar3 = uVar3 - uVar1;
    pbVar4 = pbVar4 + 1;
  }
  if (0x3f < uVar3) {
    for (; ((uint)pbVar4 & 3) != 0; pbVar4 = pbVar4 + 1) {
      if (*pbVar4 != 0xff) {
        return uVar1 + (byte)(&DAT_1002d780)[*pbVar4];
      }
      uVar1 = uVar1 + 8;
      uVar3 = uVar3 - 8;
    }
    for (; (0x1f < uVar3 && (*(int *)pbVar4 == -1)); pbVar4 = pbVar4 + 4) {
      uVar1 = uVar1 + 0x20;
      uVar3 = uVar3 - 0x20;
    }
  }
  while( true ) {
    if ((int)uVar3 < 8) {
      if (0 < (int)uVar3) {
        uVar2 = (uint)(byte)(&DAT_1002d780)[*pbVar4];
        if ((int)uVar3 <= (int)(uint)(byte)(&DAT_1002d780)[*pbVar4]) {
          uVar2 = uVar3;
        }
        uVar1 = uVar1 + uVar2;
      }
      return uVar1;
    }
    if (*pbVar4 != 0xff) break;
    uVar1 = uVar1 + 8;
    uVar3 = uVar3 - 8;
    pbVar4 = pbVar4 + 1;
  }
  return uVar1 + (byte)(&DAT_1002d780)[*pbVar4];
}


