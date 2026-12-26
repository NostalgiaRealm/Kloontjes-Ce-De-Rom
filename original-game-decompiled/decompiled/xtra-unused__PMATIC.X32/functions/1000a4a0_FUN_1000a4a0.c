
/* ==== FUN_1000a4a0 @ 1000a4a0 ==== 
 * signature: undefined __stdcall FUN_1000a4a0(int param_1, undefined4 * param_2)
 * body: 1000a4a0-1000a4e9
 */

void FUN_1000a4a0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = *param_2;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  *puVar2 = param_2[1];
  puVar2[1] = uVar1;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x40);
  DAT_1002a0e8 = *puVar2;
  DAT_1002a0ec = puVar2[1];
  return;
}


