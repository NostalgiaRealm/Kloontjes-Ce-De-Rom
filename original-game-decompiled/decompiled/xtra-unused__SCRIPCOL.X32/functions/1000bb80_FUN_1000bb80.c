
/* ==== FUN_1000bb80 @ 1000bb80 ==== 
 * signature: int * __stdcall FUN_1000bb80(void)
 * body: 1000bb80-1000bb88
 */

int * FUN_1000bb80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


