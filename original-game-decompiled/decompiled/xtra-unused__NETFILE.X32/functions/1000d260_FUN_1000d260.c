
/* ==== FUN_1000d260 @ 1000d260 ==== 
 * signature: int * __stdcall FUN_1000d260(void)
 * body: 1000d260-1000d268
 */

int * FUN_1000d260(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


