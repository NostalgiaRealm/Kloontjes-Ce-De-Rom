
/* ==== FUN_15c0_1e44 @ 15c0:1e44 ==== 
 * signature: undefined __stdcall16far FUN_15c0_1e44(undefined4 param_1, undefined4 * param_2)
 * body: 15c0:1e44-15c0:1e5a;15c0:1e5c-15c0:1e6c;15c0:1e6e-15c0:1e7e
 */

void __stdcall16far FUN_15c0_1e44(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(int *)*param_2 == 0) {
    FUN_1440_1030((int)param_1,uVar1,(undefined4 *)param_2,uVar2);
    return;
  }
  if (*(int *)*param_2 != 1) {
    return;
  }
  FUN_13c0_1d32((int)param_1,uVar1,(undefined4 *)param_2,uVar2);
  return;
}


