
/* ==== COMDLG32.DLL::GetFileTitleA @ 1002dbb4 ==== 
 * signature: short __stdcall GetFileTitleA(LPCSTR param_1, LPSTR Buf, WORD cchSize)
 * body: 1002dbb4-1002dbb9
 * thunk to: COMDLG32.DLL::GetFileTitleA
 */

short GetFileTitleA(LPCSTR param_1,LPSTR Buf,WORD cchSize)

{
  short sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002dbb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = GetFileTitleA(param_1,Buf,cchSize);
  return sVar1;
}


