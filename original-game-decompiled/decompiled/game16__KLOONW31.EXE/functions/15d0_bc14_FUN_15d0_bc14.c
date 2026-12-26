
/* ==== FUN_15d0_bc14 @ 15d0:bc14 ==== 
 * signature: undefined __stdcall16far FUN_15d0_bc14(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 15d0:bc14-15d0:bcaa
 */

void __stdcall16far
FUN_15d0_bc14(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  uint *puVar3;
  
  uVar2 = FUN_1068_03d0(param_5);
  iVar1 = (int)uVar2;
  uVar2 = FUN_1068_03d0(param_4);
  puVar3 = FUN_1068_05e8(1,(long)((int)uVar2 + iVar1 + 2));
  *(uint **)param_1 = (uint *)puVar3;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar3 >> 0x10);
  FUN_1120_0a98(2,*(undefined2 **)*param_1,(undefined2 *)CONCAT22(unaff_SS,&param_3));
  FUN_1120_0a98((long)iVar1,
                (undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)*param_1 + 2)),(undefined2 *)*param_5);
  FUN_1120_0a98((long)(int)uVar2,
                (undefined2 *)
                CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                         (undefined2 *)((int)*(undefined4 *)*param_1 + iVar1 + 2)),
                (undefined2 *)*param_4);
  return;
}


