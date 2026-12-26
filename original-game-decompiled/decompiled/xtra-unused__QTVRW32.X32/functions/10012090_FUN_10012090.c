
/* ==== FUN_10012090 @ 10012090 ==== 
 * signature: ulong * __stdcall FUN_10012090(void)
 * body: 10012090-10012098
 */

ulong * FUN_10012090(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


