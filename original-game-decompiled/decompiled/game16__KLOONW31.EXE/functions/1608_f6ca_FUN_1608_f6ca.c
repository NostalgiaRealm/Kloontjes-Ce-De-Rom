
/* ==== FUN_1608_f6ca @ 1608:f6ca ==== 
 * signature: undefined1 __stdcall16far FUN_1608_f6ca(undefined4 * param_1)
 * body: 1608:f6ca-1608:f6dc;1608:f6de-1608:f6ed
 */

undefined1 __stdcall16far FUN_1608_f6ca(undefined4 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == 0xb) && (((int *)piVar1)[2] == 3)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


