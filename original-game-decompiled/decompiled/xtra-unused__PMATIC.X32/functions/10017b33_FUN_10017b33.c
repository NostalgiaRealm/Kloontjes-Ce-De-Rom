
/* ==== FUN_10017b33 @ 10017b33 ==== 
 * signature: bool __cdecl FUN_10017b33(void * param_1, UINT_PTR param_2)
 * body: 10017b33-10017b50
 */

bool __cdecl FUN_10017b33(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


