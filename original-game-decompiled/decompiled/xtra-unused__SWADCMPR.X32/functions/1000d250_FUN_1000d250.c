
/* ==== FUN_1000d250 @ 1000d250 ==== 
 * signature: int * __stdcall FUN_1000d250(void)
 * body: 1000d250-1000d258
 */

int * FUN_1000d250(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


