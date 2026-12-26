
/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: int * __stdcall FUN_10005580(void)
 * body: 10005580-10005588
 */

int * FUN_10005580(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


