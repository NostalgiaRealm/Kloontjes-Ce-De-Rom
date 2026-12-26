
/* ==== FUN_004f2aae @ 004f2aae ==== 
 * signature: undefined __stdcall FUN_004f2aae(byte * param_1)
 * body: 004f2aae-004f2b2a
 */

void FUN_004f2aae(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00528a70 == 0) {
    iVar3 = 1;
    if (*param_1 != 0) {
      do {
        param_1[iVar3] = (&DAT_00524d72)[(uint)param_1[iVar3] * 5];
        iVar3 = iVar3 + 1;
      } while (iVar3 <= (int)(uint)*param_1);
    }
  }
  else {
    iVar3 = 1;
    if (*param_1 != 0) {
      do {
        pbVar1 = param_1 + iVar3;
        iVar2 = FUN_0046b6af(*pbVar1,DAT_00528a70);
        if (iVar2 == 0) {
          if (*pbVar1 < 0x80) {
            *pbVar1 = (&DAT_00524d72)[(uint)*pbVar1 * 5];
          }
        }
        else {
          iVar3 = iVar3 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= (int)(uint)*param_1);
    }
  }
  return;
}


