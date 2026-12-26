
/* ==== FUN_0040a577 @ 0040a577 ==== 
 * signature: undefined __stdcall FUN_0040a577(int param_1, short param_2)
 * body: 0040a577-0040a591
 */

void FUN_0040a577(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040a51b(param_2);
  *(short *)(param_1 + 0xe) = param_2;
  *(int *)(param_1 + 4) = iVar1;
  return;
}


