
/* ==== FUN_1000be00 @ 1000be00 ==== 
 * signature: undefined __cdecl FUN_1000be00(LPCSTR param_1, int param_2, LPWSTR param_3)
 * body: 1000be00-1000be1b
 */

void __cdecl FUN_1000be00(LPCSTR param_1,int param_2,LPWSTR param_3)

{
  MultiByteToWideChar(0,0,param_1,-1,param_3,param_2);
  return;
}


