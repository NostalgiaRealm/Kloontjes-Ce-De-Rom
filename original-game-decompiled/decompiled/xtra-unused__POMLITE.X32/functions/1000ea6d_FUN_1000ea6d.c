
/* ==== FUN_1000ea6d @ 1000ea6d ==== 
 * signature: bool __cdecl FUN_1000ea6d(void * param_1, UINT_PTR param_2)
 * body: 1000ea6d-1000ea8a
 */

bool __cdecl FUN_1000ea6d(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


