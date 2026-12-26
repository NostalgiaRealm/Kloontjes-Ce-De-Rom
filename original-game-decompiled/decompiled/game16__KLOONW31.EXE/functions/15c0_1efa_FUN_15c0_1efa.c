
/* ==== FUN_15c0_1efa @ 15c0:1efa ==== 
 * signature: undefined __stdcall16far FUN_15c0_1efa(undefined4 * param_1, int param_2)
 * body: 15c0:1efa-15c0:1f2d
 */

void __stdcall16far FUN_15c0_1efa(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_15c0_2042(param_1,param_2);
    uVar1 = FUN_15c0_14fa(param_1,param_2);
    if ((char)uVar1 != '\0') {
      FUN_15c0_1534(0,param_1,param_2);
    }
  }
  return;
}


