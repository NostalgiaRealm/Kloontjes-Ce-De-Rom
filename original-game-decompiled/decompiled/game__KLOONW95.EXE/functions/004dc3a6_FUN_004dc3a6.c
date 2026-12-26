
/* ==== FUN_004dc3a6 @ 004dc3a6 ==== 
 * signature: bool __stdcall FUN_004dc3a6(void * param_1, void * param_2)
 * body: 004dc3a6-004dc3c3
 */

bool FUN_004dc3a6(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,8);
  return iVar1 == 0;
}


