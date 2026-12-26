
/* ==== FUN_10011ed0 @ 10011ed0 ==== 
 * signature: ulong * __stdcall FUN_10011ed0(void)
 * body: 10011ed0-10011ed8
 */

ulong * FUN_10011ed0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


