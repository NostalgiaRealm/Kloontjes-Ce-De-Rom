
/* ==== FUN_1000b470 @ 1000b470 ==== 
 * signature: undefined4 __stdcall FUN_1000b470(LPCWSTR param_1, int param_2, LPSTR param_3)
 * body: 1000b470-1000b4a4
 */

undefined4 FUN_1000b470(LPCWSTR param_1,int param_2,LPSTR param_3)

{
  int iVar1;
  
  iVar1 = FUN_100125c2(param_1);
  if (param_2 < iVar1 + 1) {
    return 0x800412c9;
  }
  FUN_1000bde0(param_1,param_2,param_3);
  return 0;
}


