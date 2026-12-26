
/* ==== FUN_10003900 @ 10003900 ==== 
 * signature: ulong * __stdcall FUN_10003900(void)
 * body: 10003900-10003908
 */

ulong * FUN_10003900(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


