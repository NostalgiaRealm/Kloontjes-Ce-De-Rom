
/* ==== FUN_1000eaa9 @ 1000eaa9 ==== 
 * signature: bool __cdecl FUN_1000eaa9(FARPROC param_1)
 * body: 1000eaa9-1000eac2
 */

bool __cdecl FUN_1000eaa9(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


