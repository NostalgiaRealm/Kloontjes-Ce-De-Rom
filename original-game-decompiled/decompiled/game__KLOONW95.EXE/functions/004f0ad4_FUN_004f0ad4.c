
/* ==== FUN_004f0ad4 @ 004f0ad4 ==== 
 * signature: undefined __stdcall FUN_004f0ad4(undefined4 * param_1, short param_2, short param_3, short param_4)
 * body: 004f0ad4-004f0b1c
 */

void FUN_004f0ad4(undefined4 *param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = FUN_004a7e53((int)param_1);
    psVar4 = (short *)*param_1;
    sVar2 = (short)(uVar3 >> 1);
    while (sVar2 = sVar2 + -1, -1 < sVar2) {
      sVar1 = *psVar4;
      if (sVar1 < param_3) {
        if (param_2 < sVar1) {
          *psVar4 = -1;
        }
      }
      else {
        *psVar4 = sVar1 + param_4;
      }
      psVar4 = psVar4 + 1;
    }
  }
  return;
}


