
/* ==== FUN_1002d600 @ 1002d600 ==== 
 * signature: ulong * __stdcall FUN_1002d600(void)
 * body: 1002d600-1002d608
 */

ulong * FUN_1002d600(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


