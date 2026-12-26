
/* ==== FUN_10017b51 @ 10017b51 ==== 
 * signature: bool __cdecl FUN_10017b51(LPVOID param_1, UINT_PTR param_2)
 * body: 10017b51-10017b6e
 */

bool __cdecl FUN_10017b51(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


