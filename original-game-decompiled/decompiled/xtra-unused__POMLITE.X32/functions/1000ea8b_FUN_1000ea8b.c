
/* ==== FUN_1000ea8b @ 1000ea8b ==== 
 * signature: bool __cdecl FUN_1000ea8b(LPVOID param_1, UINT_PTR param_2)
 * body: 1000ea8b-1000eaa8
 */

bool __cdecl FUN_1000ea8b(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


