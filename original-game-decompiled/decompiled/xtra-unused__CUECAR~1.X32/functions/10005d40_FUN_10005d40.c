
/* ==== FUN_10005d40 @ 10005d40 ==== 
 * signature: ulong * __stdcall FUN_10005d40(void)
 * body: 10005d40-10005d48
 */

ulong * FUN_10005d40(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


