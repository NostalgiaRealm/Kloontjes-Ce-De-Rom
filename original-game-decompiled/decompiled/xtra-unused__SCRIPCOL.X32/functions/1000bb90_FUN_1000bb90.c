
/* ==== FUN_1000bb90 @ 1000bb90 ==== 
 * signature: ulong * __stdcall FUN_1000bb90(void)
 * body: 1000bb90-1000bb98
 */

ulong * FUN_1000bb90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


