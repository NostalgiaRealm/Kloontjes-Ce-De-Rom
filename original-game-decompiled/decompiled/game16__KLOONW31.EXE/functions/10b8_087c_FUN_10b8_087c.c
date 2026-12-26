
/* ==== FUN_10b8_087c @ 10b8:087c ==== 
 * signature: undefined __stdcall16far FUN_10b8_087c(undefined2 param_1)
 * body: 10b8:087c-10b8:0897
 */

void __stdcall16far FUN_10b8_087c(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1628_0f82;
  DAT_1628_0f82 = param_1;
  FUN_10b8_06ce();
  DAT_1628_0f82 = uVar1;
  return;
}


