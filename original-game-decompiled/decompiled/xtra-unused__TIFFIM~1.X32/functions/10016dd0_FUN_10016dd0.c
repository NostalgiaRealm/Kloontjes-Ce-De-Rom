
/* ==== FUN_10016dd0 @ 10016dd0 ==== 
 * signature: ulong * __stdcall FUN_10016dd0(void)
 * body: 10016dd0-10016dd8
 */

ulong * FUN_10016dd0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


