
/* ==== FUN_14f0_0a70 @ 14f0:0a70 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0a70(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 14f0:0a70-14f0:0a98;14f0:0a9a-14f0:0adc
 */

void __stdcall16far
FUN_14f0_0a70(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  undefined2 local_4;
  
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    puVar1 = FUN_1068_05e8(1,1);
    if (puVar1 != (uint *)0x0) {
      **(undefined1 **)puVar1 = 0;
    }
  }
  else {
    puVar1 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)((int)*param_3 + 0x1a));
  }
  local_4 = (undefined2)((ulong)puVar1 >> 0x10);
  if (puVar1 != (uint *)0x0) {
    *param_1 = 1;
    *(uint **)(param_1 + 1) = (uint *)puVar1;
    *(undefined2 *)((int)param_1 + 6) = local_4;
  }
  return;
}


