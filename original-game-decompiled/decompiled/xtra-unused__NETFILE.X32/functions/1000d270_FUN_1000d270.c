
/* ==== FUN_1000d270 @ 1000d270 ==== 
 * signature: ulong * __stdcall FUN_1000d270(void)
 * body: 1000d270-1000d278
 */

ulong * FUN_1000d270(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


