
/* ==== FUN_10009490 @ 10009490 ==== 
 * signature: ulong * __stdcall FUN_10009490(void)
 * body: 10009490-10009498
 */

ulong * FUN_10009490(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


