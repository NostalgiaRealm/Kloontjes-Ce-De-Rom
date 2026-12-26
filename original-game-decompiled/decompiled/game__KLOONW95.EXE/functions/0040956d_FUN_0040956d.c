
/* ==== FUN_0040956d @ 0040956d ==== 
 * signature: undefined __stdcall FUN_0040956d(int param_1)
 * body: 0040956d-0040958c
 */

void FUN_0040956d(int param_1)

{
  short *psVar1;
  short sVar2;
  
  psVar1 = (short *)(param_1 + 0x5c);
  sVar2 = *psVar1;
  *psVar1 = sVar2 + 1;
  if ((short)(sVar2 + 1) == 2) {
    *psVar1 = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


