
/* ==== FUN_0051f000 @ 0051f000 ==== 
 * signature: MMRESULT __stdcall FUN_0051f000(HWAVEOUT param_1, LPWAVEHDR param_2)
 * body: 0051f000-0051f021
 */

MMRESULT FUN_0051f000(HWAVEOUT param_1,LPWAVEHDR param_2)

{
  MMRESULT MVar1;
  
  if ((param_1 == (HWAVEOUT)0x0) || (param_2 == (LPWAVEHDR)0x0)) {
    MVar1 = (uint)param_1 & 0xffff0000;
  }
  else {
    MVar1 = waveOutWrite(param_1,param_2,0x20);
  }
  return MVar1;
}


