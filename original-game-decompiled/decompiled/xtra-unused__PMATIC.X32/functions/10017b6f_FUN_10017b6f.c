
/* ==== FUN_10017b6f @ 10017b6f ==== 
 * signature: bool __cdecl FUN_10017b6f(FARPROC param_1)
 * body: 10017b6f-10017b88
 */

bool __cdecl FUN_10017b6f(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


