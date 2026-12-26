
/* ==== FUN_0043e36b @ 0043e36b ==== 
 * signature: bool __stdcall FUN_0043e36b(undefined2 param_1)
 * body: 0043e36b-0043e3a1
 */

bool FUN_0043e36b(undefined2 param_1)

{
  short sVar1;
  
  sVar1 = (*DAT_00532748)(*DAT_00532760,CONCAT22(param_1,param_1));
  *(undefined2 *)((int)DAT_00532760 + 0xb5a) = param_1;
  return sVar1 == 0;
}


