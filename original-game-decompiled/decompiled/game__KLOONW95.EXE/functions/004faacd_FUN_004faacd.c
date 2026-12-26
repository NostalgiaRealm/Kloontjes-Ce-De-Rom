
/* ==== FUN_004faacd @ 004faacd ==== 
 * signature: undefined __stdcall FUN_004faacd(char * param_1, short param_2)
 * body: 004faacd-004faaf4
 */

void FUN_004faacd(char *param_1,short param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe);
  if (param_2 == 0x16) {
    sVar1 = -sVar1;
  }
  FUN_004fa883(param_1,*(short *)(param_1 + 0x22) + sVar1);
  return;
}


