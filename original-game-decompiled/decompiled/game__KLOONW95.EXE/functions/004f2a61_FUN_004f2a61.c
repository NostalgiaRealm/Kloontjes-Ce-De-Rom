
/* ==== FUN_004f2a61 @ 004f2a61 ==== 
 * signature: undefined __stdcall FUN_004f2a61(byte * param_1, char param_2)
 * body: 004f2a61-004f2aad
 */

void FUN_004f2a61(byte *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (param_2 == '\0') {
    if (*param_1 != 0) {
      do {
        param_1[iVar1] = (&DAT_00524d72)[(uint)param_1[iVar1] * 5];
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)(uint)*param_1);
    }
  }
  else if (*param_1 != 0) {
    do {
      param_1[iVar1] = (&DAT_00524d70)[(uint)param_1[iVar1] * 5];
      iVar1 = iVar1 + 1;
    } while (iVar1 <= (int)(uint)*param_1);
  }
  return;
}


