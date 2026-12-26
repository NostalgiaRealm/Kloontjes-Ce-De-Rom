
/* ==== FUN_10003db0 @ 10003db0 ==== 
 * signature: int * __stdcall FUN_10003db0(void)
 * body: 10003db0-10003db8
 */

int * FUN_10003db0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


