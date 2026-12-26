
/* ==== FUN_15f8_6cd6 @ 15f8:6cd6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6cd6(undefined4 * param_1, undefined2 param_2, ulong * param_3)
 * body: 15f8:6cd6-15f8:6d03
 */

void __stdcall16far FUN_15f8_6cd6(undefined4 *param_1,undefined2 param_2,ulong *param_3)

{
  ulong uVar1;
  
  *param_1 = 8;
  uVar1 = FUN_1518_0382((ulong *)param_3,(int)((ulong)param_3 >> 0x10));
  *(int *)(param_1 + 1) = (int)uVar1;
  *(undefined2 *)((int)param_1 + 6) = (int)(uVar1 >> 0x10);
  return;
}


