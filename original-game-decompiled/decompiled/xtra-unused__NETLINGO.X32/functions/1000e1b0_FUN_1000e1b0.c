
/* ==== FUN_1000e1b0 @ 1000e1b0 ==== 
 * signature: int * __stdcall FUN_1000e1b0(void)
 * body: 1000e1b0-1000e1b8
 */

int * FUN_1000e1b0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


