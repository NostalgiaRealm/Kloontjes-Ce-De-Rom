
/* ==== FUN_10009c70 @ 10009c70 ==== 
 * signature: int * __stdcall FUN_10009c70(void)
 * body: 10009c70-10009c78
 */

int * FUN_10009c70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


