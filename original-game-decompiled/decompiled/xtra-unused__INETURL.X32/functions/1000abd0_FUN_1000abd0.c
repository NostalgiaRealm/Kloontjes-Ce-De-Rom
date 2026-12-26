
/* ==== FUN_1000abd0 @ 1000abd0 ==== 
 * signature: ulong * __stdcall FUN_1000abd0(void)
 * body: 1000abd0-1000abd8
 */

ulong * FUN_1000abd0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


