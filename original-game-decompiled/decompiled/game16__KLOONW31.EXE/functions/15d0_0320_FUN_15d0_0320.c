
/* ==== FUN_15d0_0320 @ 15d0:0320 ==== 
 * signature: undefined __stdcall16far FUN_15d0_0320(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 15d0:0320-15d0:0366
 */

void __stdcall16far FUN_15d0_0320(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1058_0774((long *)*(undefined4 *)(param_2 + 0x12));
  *(undefined4 *)(param_2 + 0x12) = param_1;
  if (0 < *(int *)(param_2 + 0x1e)) {
    uVar1 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_2 + 0x12));
    *(undefined2 *)(param_2 + 0x16) = (int)uVar1;
    *(undefined2 *)(param_2 + 0x18) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}


