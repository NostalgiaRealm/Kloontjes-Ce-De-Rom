
/* ==== FUN_1000b4b0 @ 1000b4b0 ==== 
 * signature: undefined4 __stdcall FUN_1000b4b0(LPCWSTR param_1, int param_2, LPCWSTR param_3)
 * body: 1000b4b0-1000b4cf
 */

undefined4 FUN_1000b4b0(LPCWSTR param_1,int param_2,LPCWSTR param_3)

{
  undefined4 uVar1;
  
  if (param_3 != param_1) {
    uVar1 = FUN_1000b470(param_1,param_2,(LPSTR)param_3);
    return uVar1;
  }
  return 0;
}


