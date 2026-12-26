
/* ==== FUN_10006e80 @ 10006e80 ==== 
 * signature: ulong * __stdcall FUN_10006e80(void)
 * body: 10006e80-10006e88
 */

ulong * FUN_10006e80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


