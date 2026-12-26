
/* ==== FUN_100069e0 @ 100069e0 ==== 
 * signature: ulong * __stdcall FUN_100069e0(void)
 * body: 100069e0-100069e8
 */

ulong * FUN_100069e0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


