
/* ==== FUN_10003dc0 @ 10003dc0 ==== 
 * signature: ulong * __stdcall FUN_10003dc0(void)
 * body: 10003dc0-10003dc8
 */

ulong * FUN_10003dc0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


