
/* ==== FUN_1003a520 @ 1003a520 ==== 
 * signature: ulong * __stdcall FUN_1003a520(void)
 * body: 1003a520-1003a528
 */

ulong * FUN_1003a520(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


