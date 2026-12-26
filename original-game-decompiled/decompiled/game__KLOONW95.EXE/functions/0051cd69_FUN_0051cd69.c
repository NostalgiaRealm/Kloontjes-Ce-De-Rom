
/* ==== FUN_0051cd69 @ 0051cd69 ==== 
 * signature: bool __stdcall FUN_0051cd69(UINT_PTR param_1)
 * body: 0051cd69-0051cd9a
 */

bool FUN_0051cd69(UINT_PTR param_1)

{
  MMRESULT MVar1;
  tagWAVEOUTCAPSA local_34;
  
  _memset(&local_34,0,0x34);
  MVar1 = waveOutGetDevCapsA(param_1,&local_34,0x34);
  return MVar1 == 0;
}


