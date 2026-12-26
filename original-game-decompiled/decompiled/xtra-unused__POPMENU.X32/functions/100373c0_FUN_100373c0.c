
/* ==== FUN_100373c0 @ 100373c0 ==== 
 * signature: int * __stdcall FUN_100373c0(void)
 * body: 100373c0-100373c8
 */

int * FUN_100373c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


