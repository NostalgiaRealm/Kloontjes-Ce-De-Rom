
/* ==== thunk_FUN_1000f870 @ 1000159b ==== 
 * signature: undefined __stdcall thunk_FUN_1000f870(undefined4 * param_1)
 * body: 1000159b-1000159f
 * thunk to: FUN_1000f870
 */

void thunk_FUN_1000f870(undefined4 *param_1)

{
  int iVar1;
  
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}


