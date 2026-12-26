
/* ==== FUN_10014190 @ 10014190 ==== 
 * signature: ulong * __stdcall FUN_10014190(void)
 * body: 10014190-10014198
 */

ulong * FUN_10014190(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


