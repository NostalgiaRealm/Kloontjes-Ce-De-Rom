
/* ==== FUN_100086d0 @ 100086d0 ==== 
 * signature: bool __stdcall FUN_100086d0(char * param_1)
 * body: 100086d0-100086ed
 */

bool FUN_100086d0(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,s_MIOKey_FileType_1001aafc);
  return iVar1 == 0;
}


