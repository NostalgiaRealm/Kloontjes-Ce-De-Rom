
/* ==== FUN_10022ff0 @ 10022ff0 ==== 
 * signature: int * __stdcall FUN_10022ff0(void)
 * body: 10022ff0-10022ff8
 */

int * FUN_10022ff0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


