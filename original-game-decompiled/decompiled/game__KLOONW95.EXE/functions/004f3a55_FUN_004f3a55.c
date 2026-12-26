
/* ==== FUN_004f3a55 @ 004f3a55 ==== 
 * signature: undefined __stdcall FUN_004f3a55(int * param_1, undefined4 param_2, undefined4 * param_3, undefined1 * param_4)
 * body: 004f3a55-004f3a93
 */

void FUN_004f3a55(int *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_004f3994(param_1);
  puVar2 = (undefined4 *)FUN_0041708d(uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    puVar2 = FUN_00414fec(puVar2,0);
    *param_3 = puVar2;
    *param_4 = 1;
  }
  return;
}


