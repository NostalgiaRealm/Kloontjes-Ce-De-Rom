
/* ==== FUN_0051cb02 @ 0051cb02 ==== 
 * signature: undefined __stdcall FUN_0051cb02(int param_1, LPDWORD param_2)
 * body: 0051cb02-0051cb15
 */

void FUN_0051cb02(int param_1,LPDWORD param_2)

{
  waveOutGetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return;
}


