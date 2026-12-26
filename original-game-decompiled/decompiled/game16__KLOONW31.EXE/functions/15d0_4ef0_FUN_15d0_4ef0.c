
/* ==== FUN_15d0_4ef0 @ 15d0:4ef0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4ef0(int param_1, undefined2 param_2)
 * body: 15d0:4ef0-15d0:4f23
 */

void __stdcall16far FUN_15d0_4ef0(int param_1,undefined2 param_2)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 1;
  iVar1 = *(int *)(param_1 + 0x26);
  *(int *)(param_1 + 0x54) = iVar1;
  if (iVar1 < 1) {
    *(undefined2 *)(param_1 + 0x54) = 1;
  }
  return;
}


