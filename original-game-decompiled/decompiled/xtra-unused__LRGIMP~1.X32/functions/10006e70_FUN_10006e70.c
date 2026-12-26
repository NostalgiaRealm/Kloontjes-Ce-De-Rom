
/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: int * __stdcall FUN_10006e70(void)
 * body: 10006e70-10006e78
 */

int * FUN_10006e70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


