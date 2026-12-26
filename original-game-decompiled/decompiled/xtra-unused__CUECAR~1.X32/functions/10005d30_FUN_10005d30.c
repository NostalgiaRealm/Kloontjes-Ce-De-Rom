
/* ==== FUN_10005d30 @ 10005d30 ==== 
 * signature: int * __stdcall FUN_10005d30(void)
 * body: 10005d30-10005d38
 */

int * FUN_10005d30(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


