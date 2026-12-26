
/* ==== FUN_1000a890 @ 1000a890 ==== 
 * signature: ulong * __stdcall FUN_1000a890(void)
 * body: 1000a890-1000a898
 */

ulong * FUN_1000a890(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}


