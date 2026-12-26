
/* ==== FUN_1000f750 @ 1000f750 ==== 
 * signature: ulong * __stdcall FUN_1000f750(void)
 * body: 1000f750-1000f758
 */

ulong * FUN_1000f750(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


