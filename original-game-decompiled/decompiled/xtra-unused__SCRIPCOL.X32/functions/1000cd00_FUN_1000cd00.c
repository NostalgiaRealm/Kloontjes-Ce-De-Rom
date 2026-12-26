
/* ==== FUN_1000cd00 @ 1000cd00 ==== 
 * signature: int __cdecl FUN_1000cd00(LPSTR param_1, WCHAR param_2)
 * body: 1000cd00-1000cd2d
 */

int __cdecl FUN_1000cd00(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  
  __lock(0x15);
  iVar1 = FUN_1000cd30(param_1,param_2);
  FUN_10008610(0x15);
  return iVar1;
}


