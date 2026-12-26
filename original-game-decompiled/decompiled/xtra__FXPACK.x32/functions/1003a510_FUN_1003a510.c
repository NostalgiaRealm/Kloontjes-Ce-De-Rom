
/* ==== FUN_1003a510 @ 1003a510 ==== 
 * signature: int * __stdcall FUN_1003a510(void)
 * body: 1003a510-1003a518
 */

int * FUN_1003a510(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}


