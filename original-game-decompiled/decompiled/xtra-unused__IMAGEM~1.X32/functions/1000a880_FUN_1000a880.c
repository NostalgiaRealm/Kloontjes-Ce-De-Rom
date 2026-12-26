
/* ==== FUN_1000a880 @ 1000a880 ==== 
 * signature: int * __stdcall FUN_1000a880(void)
 * body: 1000a880-1000a888
 */

int * FUN_1000a880(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


