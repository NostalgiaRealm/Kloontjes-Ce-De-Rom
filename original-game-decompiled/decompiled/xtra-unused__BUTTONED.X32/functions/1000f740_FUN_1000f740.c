
/* ==== FUN_1000f740 @ 1000f740 ==== 
 * signature: int * __stdcall FUN_1000f740(void)
 * body: 1000f740-1000f748
 */

int * FUN_1000f740(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


