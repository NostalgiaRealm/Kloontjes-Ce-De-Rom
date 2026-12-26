
/* ==== COMDLG32.DLL::GetFileTitleA @ 1001a410 ==== 
 * signature: short __stdcall GetFileTitleA(LPCSTR param_1, LPSTR Buf, WORD cchSize)
 * body: 1001a410-1001a415
 * thunk to: COMDLG32.DLL::GetFileTitleA
 */

short GetFileTitleA(LPCSTR param_1,LPSTR Buf,WORD cchSize)

{
  short sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1001a410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = GetFileTitleA(param_1,Buf,cchSize);
  return sVar1;
}


