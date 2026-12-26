
/* ==== FUN_1500_0058 @ 1500:0058 ==== 
 * signature: undefined2 __stdcall16far FUN_1500_0058(undefined4 * param_1, long param_2, undefined4 * param_3)
 * body: 1500:0058-1500:0088
 */

undefined2 __stdcall16far FUN_1500_0058(undefined4 *param_1,long param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_15f0_22e2('\0',&local_c,unaff_SS,(undefined4 *)(param_2 + -1),param_3);
  *param_1 = local_8;
  return (int)CONCAT31((int3)((ulong)local_8 >> 8),(char)uVar1);
}


