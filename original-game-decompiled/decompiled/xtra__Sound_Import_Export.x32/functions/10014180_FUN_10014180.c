
/* ==== FUN_10014180 @ 10014180 ==== 
 * signature: int * __stdcall FUN_10014180(void)
 * body: 10014180-10014188
 */

int * FUN_10014180(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


