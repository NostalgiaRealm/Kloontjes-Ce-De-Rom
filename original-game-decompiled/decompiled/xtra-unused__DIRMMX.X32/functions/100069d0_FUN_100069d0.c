
/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: int * __stdcall FUN_100069d0(void)
 * body: 100069d0-100069d8
 */

int * FUN_100069d0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


