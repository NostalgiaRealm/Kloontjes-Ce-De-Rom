
/* ==== FUN_10035670 @ 10035670 ==== 
 * signature: int __cdecl FUN_10035670(LPSTR param_1, WCHAR param_2)
 * body: 10035670-1003569d
 */

int __cdecl FUN_10035670(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  __lock(0x15);
  iVar1 = __wctomb_lk(param_1,param_2);
  FUN_1002fd20(0x15);
  return iVar1;
}


