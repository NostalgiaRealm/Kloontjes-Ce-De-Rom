
/* ==== FUN_10011ec0 @ 10011ec0 ==== 
 * signature: int * __stdcall FUN_10011ec0(void)
 * body: 10011ec0-10011ec8
 */

int * FUN_10011ec0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


