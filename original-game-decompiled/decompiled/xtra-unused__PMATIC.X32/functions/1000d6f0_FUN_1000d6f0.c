
/* ==== FUN_1000d6f0 @ 1000d6f0 ==== 
 * signature: undefined __fastcall FUN_1000d6f0(int param_1)
 * body: 1000d6f0-1000d725
 */

void __fastcall FUN_1000d6f0(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if ((int *)puVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[2] + 4))(1);
    }
  }
  return;
}


