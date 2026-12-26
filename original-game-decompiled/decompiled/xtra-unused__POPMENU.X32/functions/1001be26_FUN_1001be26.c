
/* ==== FUN_1001be26 @ 1001be26 ==== 
 * signature: undefined __cdecl FUN_1001be26(LPCSTR param_1, LPSTR param_2)
 * body: 1001be26-1001be58
 */

void __cdecl FUN_1001be26(LPCSTR param_1,LPSTR param_2)

{
  short sVar1;
  
  sVar1 = GetFileTitleA(param_1,param_2,0x104);
  if (sVar1 != 0) {
    *param_2 = '\0';
  }
  return;
}


