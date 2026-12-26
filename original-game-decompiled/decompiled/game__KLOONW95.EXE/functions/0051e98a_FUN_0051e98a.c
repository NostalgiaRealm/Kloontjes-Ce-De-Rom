
/* ==== FUN_0051e98a @ 0051e98a ==== 
 * signature: bool __stdcall FUN_0051e98a(UINT_PTR param_1)
 * body: 0051e98a-0051e9aa
 */

bool FUN_0051e98a(UINT_PTR param_1)

{
  MMRESULT MVar1;
  tagWAVEOUTCAPSA local_34;
  
  MVar1 = waveOutGetDevCapsA(param_1,&local_34,0x34);
  return MVar1 == 0;
}


