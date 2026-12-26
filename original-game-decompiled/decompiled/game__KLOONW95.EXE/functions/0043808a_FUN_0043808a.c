
/* ==== FUN_0043808a @ 0043808a ==== 
 * signature: undefined __stdcall FUN_0043808a(LPCSTR param_1, LPCSTR param_2, INT param_3)
 * body: 0043808a-004380d0
 */

void FUN_0043808a(LPCSTR param_1,LPCSTR param_2,INT param_3)

{
  CHAR local_108 [260];
  
  _memset(local_108,0,0x104);
  FUN_0040cf71(local_108);
  GetPrivateProfileIntA(param_1,param_2,param_3,local_108);
  return;
}


