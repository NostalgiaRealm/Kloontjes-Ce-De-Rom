
/* ==== FUN_1002d5f0 @ 1002d5f0 ==== 
 * signature: int * __stdcall FUN_1002d5f0(void)
 * body: 1002d5f0-1002d5f8
 */

int * FUN_1002d5f0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


