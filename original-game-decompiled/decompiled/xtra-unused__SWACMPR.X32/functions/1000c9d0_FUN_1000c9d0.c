
/* ==== FUN_1000c9d0 @ 1000c9d0 ==== 
 * signature: undefined __stdcall FUN_1000c9d0(undefined4 * param_1)
 * body: 1000c9d0-1000c9f0
 */

void FUN_1000c9d0(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  while ((sVar1 == 0 && (psVar2[-1] == 0))) {
    psVar2 = psVar2 + -2;
    sVar1 = *psVar2;
  }
  *param_1 = psVar2;
  return;
}


