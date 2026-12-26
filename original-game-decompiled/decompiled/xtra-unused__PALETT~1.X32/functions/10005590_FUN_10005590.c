
/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: ulong * __stdcall FUN_10005590(void)
 * body: 10005590-10005598
 */

ulong * FUN_10005590(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


