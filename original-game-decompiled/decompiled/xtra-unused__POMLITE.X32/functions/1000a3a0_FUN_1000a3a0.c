
/* ==== FUN_1000a3a0 @ 1000a3a0 ==== 
 * signature: undefined __fastcall FUN_1000a3a0(int param_1)
 * body: 1000a3a0-1000a3d2
 */

void __fastcall FUN_1000a3a0(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 0x20))();
  }
  return;
}


