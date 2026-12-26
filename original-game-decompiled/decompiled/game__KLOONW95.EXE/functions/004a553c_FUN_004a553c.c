
/* ==== FUN_004a553c @ 004a553c ==== 
 * signature: undefined4 __stdcall FUN_004a553c(int param_1, undefined4 * param_2)
 * body: 004a553c-004a5558
 */

undefined4 FUN_004a553c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = FUN_004a54b9((undefined1 *)param_2);
  }
  return uVar1;
}


