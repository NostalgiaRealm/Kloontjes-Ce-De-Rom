
/* ==== FUN_100040d0 @ 100040d0 ==== 
 * signature: int * __stdcall FUN_100040d0(void)
 * body: 100040d0-100040d8
 */

int * FUN_100040d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


