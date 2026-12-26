
/* ==== FUN_15e0_00f4 @ 15e0:00f4 ==== 
 * signature: undefined2 __cdecl16far FUN_15e0_00f4(int param_1, undefined2 param_2, undefined4 param_3, long * param_4)
 * body: 15e0:00f4-15e0:0121
 */

undefined2 __cdecl16far
FUN_15e0_00f4(int param_1,undefined2 param_2,undefined4 param_3,long *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 4);
  puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x18);
  uVar4 = FUN_1448_18be(param_4,param_3,*(long *)(iVar2 + 0x1c),(undefined4 *)puVar1,
                        (int)((ulong)puVar1 >> 0x10));
  return (int)uVar4;
}


