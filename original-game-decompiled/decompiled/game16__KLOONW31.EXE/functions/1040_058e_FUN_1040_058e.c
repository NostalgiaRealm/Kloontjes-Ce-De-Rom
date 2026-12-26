
/* ==== FUN_1040_058e @ 1040:058e ==== 
 * signature: undefined2 __stdcall16far FUN_1040_058e(int param_1, undefined4 param_2)
 * body: 1040:058e-1040:05c0
 */

undefined2 __stdcall16far FUN_1040_058e(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_2);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == param_1)) {
    return 1;
  }
  return 0;
}


