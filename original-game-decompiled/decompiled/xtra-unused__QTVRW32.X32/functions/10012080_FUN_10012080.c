
/* ==== FUN_10012080 @ 10012080 ==== 
 * signature: int * __stdcall FUN_10012080(void)
 * body: 10012080-10012088
 */

int * FUN_10012080(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


