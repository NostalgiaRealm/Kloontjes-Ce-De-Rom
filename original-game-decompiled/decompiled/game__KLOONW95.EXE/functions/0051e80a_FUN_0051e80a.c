
/* ==== FUN_0051e80a @ 0051e80a ==== 
 * signature: uint __stdcall FUN_0051e80a(int param_1, DWORD param_2)
 * body: 0051e80a-0051e824
 */

uint FUN_0051e80a(int param_1,DWORD param_2)

{
  MMRESULT MVar1;
  
  *(DWORD *)(param_1 + 0x12) = param_2;
  MVar1 = waveOutSetVolume(*(HWAVEOUT *)(param_1 + 6),param_2);
  return MVar1 & 0xffff0000;
}


