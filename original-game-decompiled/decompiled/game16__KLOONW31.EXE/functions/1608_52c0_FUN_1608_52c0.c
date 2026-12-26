
/* ==== FUN_1608_52c0 @ 1608:52c0 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_52c0(char param_1, uint param_2, uint param_3)
 * body: 1608:52c0-1608:52e2
 */

undefined2 __stdcall16far FUN_1608_52c0(char param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  
  for (cVar2 = param_1 << 2; cVar2 != '\0'; cVar2 = cVar2 + -1) {
    uVar1 = param_3 & 1;
    param_3 = (int)param_3 >> 1;
    param_2 = (uint)(CONCAT12(uVar1 != 0,param_2) >> 1);
  }
  return CONCAT11((char)((param_2 & 0xff0f) >> 8),(char)(param_2 & 0xff0f) + '0');
}


