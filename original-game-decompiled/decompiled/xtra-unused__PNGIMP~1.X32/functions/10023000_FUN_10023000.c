
/* ==== FUN_10023000 @ 10023000 ==== 
 * signature: ulong * __stdcall FUN_10023000(void)
 * body: 10023000-10023008
 */

ulong * FUN_10023000(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


