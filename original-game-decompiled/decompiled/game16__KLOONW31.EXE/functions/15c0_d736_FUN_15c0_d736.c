
/* ==== FUN_15c0_d736 @ 15c0:d736 ==== 
 * signature: undefined __stdcall16far FUN_15c0_d736(int param_1, undefined2 param_2)
 * body: 15c0:d736-15c0:d768
 */

void __stdcall16far FUN_15c0_d736(int param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 in_DX;
  
  if (*(long *)(param_1 + 0x13a) == 0) {
    puVar1 = FUN_1158_0000(1,6,0x1a);
    *(undefined2 *)(param_1 + 0x13a) = puVar1;
    *(undefined2 *)(param_1 + 0x13c) = in_DX;
  }
  return;
}


