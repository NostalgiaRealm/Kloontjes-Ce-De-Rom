
/* ==== FUN_0051e825 @ 0051e825 ==== 
 * signature: undefined __stdcall FUN_0051e825(int param_1, LPDWORD param_2)
 * body: 0051e825-0051e838
 */

void FUN_0051e825(int param_1,LPDWORD param_2)

{
  waveOutGetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return;
}


