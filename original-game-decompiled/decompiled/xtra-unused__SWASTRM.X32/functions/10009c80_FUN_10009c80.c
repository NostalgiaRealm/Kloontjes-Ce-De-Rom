
/* ==== FUN_10009c80 @ 10009c80 ==== 
 * signature: ulong * __stdcall FUN_10009c80(void)
 * body: 10009c80-10009c88
 */

ulong * FUN_10009c80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


