
/* ==== FUN_100373d0 @ 100373d0 ==== 
 * signature: ulong * __stdcall FUN_100373d0(void)
 * body: 100373d0-100373d8
 */

ulong * FUN_100373d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


