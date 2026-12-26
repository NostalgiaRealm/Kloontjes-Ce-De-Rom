
/* ==== FUN_15d0_0f9a @ 15d0:0f9a ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_0f9a(undefined4 * param_1, undefined4 * param_2, char param_3, long param_4, undefined4 param_5)
 * body: 15d0:0f9a-15d0:1027
 */

undefined2 __stdcall16far
FUN_15d0_0f9a(undefined4 *param_1,undefined4 *param_2,char param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  ulong *puVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  iVar4 = (int)param_5;
  FUN_1398_0168(*(undefined4 *)(iVar4 + 0xe));
  FUN_15d0_0248(iVar4,uVar5);
  uVar3 = extraout_DX;
  iVar1 = FUN_15d0_00b6(param_4,iVar4,uVar5);
  if (param_3 != '\0') {
    puVar2 = (ulong *)(iVar1 + 8);
    FUN_1078_0578(puVar2,uVar3,*(undefined4 *)(iVar4 + 0xe));
    *puVar2 = *puVar2 + 1 & 0xfffffffe;
  }
  *param_1 = *(undefined4 *)(iVar1 + 8);
  *param_2 = *(undefined4 *)(iVar4 + 0xe);
  FUN_15d0_027e(iVar4,uVar5);
  return 0;
}


