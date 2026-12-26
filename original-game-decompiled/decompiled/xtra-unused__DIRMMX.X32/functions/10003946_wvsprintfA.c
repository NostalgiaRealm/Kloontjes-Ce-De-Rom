
/* ==== USER32.DLL::wvsprintfA @ 10003946 ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 10003946-1000394b
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}


