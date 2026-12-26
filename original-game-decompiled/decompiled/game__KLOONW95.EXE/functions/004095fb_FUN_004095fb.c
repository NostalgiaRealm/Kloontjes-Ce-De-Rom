
/* ==== FUN_004095fb @ 004095fb ==== 
 * signature: undefined __stdcall FUN_004095fb(int param_1)
 * body: 004095fb-0040961a
 */

void FUN_004095fb(int param_1)

{
  short *psVar1;
  short sVar2;
  
  psVar1 = (short *)(param_1 + 0x5c);
  sVar2 = *psVar1;
  *psVar1 = sVar2 + 1;
  if ((short)(sVar2 + 1) == 8) {
    *psVar1 = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


