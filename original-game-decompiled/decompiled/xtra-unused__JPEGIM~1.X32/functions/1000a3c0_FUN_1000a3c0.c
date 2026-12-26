
/* ==== FUN_1000a3c0 @ 1000a3c0 ==== 
 * signature: undefined __cdecl FUN_1000a3c0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000a3c0-1000a41e
 */

void __cdecl FUN_1000a3c0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  local_4 = 0;
  puVar5 = (undefined4 *)*param_4;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      puVar2 = (undefined1 *)*param_3;
      puVar3 = (undefined1 *)*puVar5;
      puVar4 = puVar3 + *(int *)(param_1 + 0x5c);
      for (; puVar3 < puVar4; puVar3 = puVar3 + 2) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = uVar1;
        puVar3[1] = uVar1;
      }
      puVar5 = puVar5 + 1;
      param_3 = param_3 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x118));
  }
  return;
}


