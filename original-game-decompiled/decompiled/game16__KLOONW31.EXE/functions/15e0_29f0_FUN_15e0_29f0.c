
/* ==== FUN_15e0_29f0 @ 15e0:29f0 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_29f0(undefined4 param_1, undefined4 param_2, ulong param_3, undefined4 * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 15e0:29f0-15e0:2a20
 */

undefined2 __cdecl16far
FUN_15e0_29f0(undefined4 param_1,undefined4 param_2,ulong param_3,undefined4 *param_4,
             undefined4 *param_5,undefined1 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = FUN_1450_0f28(param_6,param_5,param_4,param_3,param_2,(int *)((int)uVar1 + 0x18),
                        (int)((ulong)uVar1 >> 0x10));
  return (int)uVar1;
}


