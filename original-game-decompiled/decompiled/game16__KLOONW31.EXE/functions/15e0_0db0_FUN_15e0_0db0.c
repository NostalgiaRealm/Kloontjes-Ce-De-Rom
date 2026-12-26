
/* ==== FUN_15e0_0db0 @ 15e0:0db0 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_0db0(undefined4 param_1, long * param_2)
 * body: 15e0:0db0-15e0:0dd0
 */

undefined2 __cdecl16far FUN_15e0_0db0(undefined4 param_1,long *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = FUN_1448_19b8(param_2,(int *)CONCAT22((int)((ulong)uVar1 >> 0x10),
                                                (int *)((int)uVar1 + 0x18)));
  return (int)uVar1;
}


