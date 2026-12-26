
/* ==== FUN_1000e1c0 @ 1000e1c0 ==== 
 * signature: ulong * __stdcall FUN_1000e1c0(void)
 * body: 1000e1c0-1000e1c8
 */

ulong * FUN_1000e1c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


