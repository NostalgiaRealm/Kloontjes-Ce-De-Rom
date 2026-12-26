
/* ==== FUN_15d8_237c @ 15d8:237c ==== 
 * signature: bool __stdcall16far FUN_15d8_237c(undefined2 param_1)
 * body: 15d8:237c-15d8:23b1
 */

bool __stdcall16far FUN_15d8_237c(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_1628_2616)();
  *(undefined2 *)((int)DAT_1628_25c2 + 0xad4) = param_1;
  return iVar1 == 0;
}


