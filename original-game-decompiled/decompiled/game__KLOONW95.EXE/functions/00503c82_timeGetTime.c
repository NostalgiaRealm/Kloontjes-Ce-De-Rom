
/* ==== WINMM.DLL::timeGetTime @ 00503c82 ==== 
 * signature: DWORD __stdcall timeGetTime(void)
 * body: 00503c82-00503c87
 * thunk to: WINMM.DLL::timeGetTime
 */

DWORD timeGetTime(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00503c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}


