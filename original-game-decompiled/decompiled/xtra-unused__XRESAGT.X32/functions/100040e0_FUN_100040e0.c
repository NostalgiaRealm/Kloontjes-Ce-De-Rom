
/* ==== FUN_100040e0 @ 100040e0 ==== 
 * signature: ulong * __stdcall FUN_100040e0(void)
 * body: 100040e0-100040e8
 */

ulong * FUN_100040e0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


