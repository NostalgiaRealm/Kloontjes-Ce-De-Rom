
/* ==== FUN_15d0_0248 @ 15d0:0248 ==== 
 * signature: undefined __stdcall16far FUN_15d0_0248(int param_1, undefined2 param_2)
 * body: 15d0:0248-15d0:027c
 */

void __stdcall16far FUN_15d0_0248(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + 1;
  if (*(int *)(param_1 + 0x1e) == 1) {
    uVar1 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_1 + 0x12));
    *(undefined2 *)(param_1 + 0x16) = (int)uVar1;
    *(undefined2 *)(param_1 + 0x18) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}


