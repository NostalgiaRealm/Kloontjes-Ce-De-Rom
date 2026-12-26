
/* ==== COMDLG32.DLL::GetFileTitleA @ 10011440 ==== 
 * signature: short __stdcall GetFileTitleA(LPCSTR param_1, LPSTR Buf, WORD cchSize)
 * body: 10011440-10011445
 * thunk to: COMDLG32.DLL::GetFileTitleA
 */

short GetFileTitleA(LPCSTR param_1,LPSTR Buf,WORD cchSize)

{
  short sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10011440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = GetFileTitleA(param_1,Buf,cchSize);
  return sVar1;
}


