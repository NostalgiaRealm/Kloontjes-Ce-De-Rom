
/* ==== FUN_10016dc0 @ 10016dc0 ==== 
 * signature: int * __stdcall FUN_10016dc0(void)
 * body: 10016dc0-10016dc8
 */

int * FUN_10016dc0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


