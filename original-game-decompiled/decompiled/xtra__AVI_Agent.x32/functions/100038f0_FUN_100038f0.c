
/* ==== FUN_100038f0 @ 100038f0 ==== 
 * signature: int * __stdcall FUN_100038f0(void)
 * body: 100038f0-100038f8
 */

int * FUN_100038f0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


