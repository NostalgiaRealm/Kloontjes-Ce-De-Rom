
/* ==== FUN_10009480 @ 10009480 ==== 
 * signature: int * __stdcall FUN_10009480(void)
 * body: 10009480-10009488
 */

int * FUN_10009480(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


