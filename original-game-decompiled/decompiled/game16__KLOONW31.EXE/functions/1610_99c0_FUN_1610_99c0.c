
/* ==== FUN_1610_99c0 @ 1610:99c0 ==== 
 * signature: undefined2 __cdecl16far FUN_1610_99c0(int param_1, undefined2 param_2)
 * body: 1610:99c0-1610:9a9d
 */

undefined2 __cdecl16far FUN_1610_99c0(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  
  puVar5 = (uint *)&UINT_1628_1628;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x30);
  FUN_15e8_2e4e((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (*(long *)((int)*(undefined4 *)(param_1 + 4) + 0x28) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xc) + 0x10);
    (*(code *)*puVar2)((uint *)&UINT_1628_15e8,*(undefined4 *)(iVar3 + 0xc),
                       *(undefined4 *)(iVar3 + 0x28),puVar5);
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x28) = 0;
  }
  if (*(long *)((int)*(undefined4 *)(param_1 + 4) + 0x2c) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xc) + 0x10);
    (*(code *)*puVar2)((uint *)&UINT_1628_15e8,*(undefined4 *)(iVar3 + 0xc),
                       *(undefined4 *)(iVar3 + 0x2c));
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x2c) = 0;
  }
  if (*(long *)((int)*(undefined4 *)(param_1 + 4) + 0x30) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0xc) + 0x10);
    (*(code *)*puVar2)((uint *)&UINT_1628_15e8,*(undefined4 *)(iVar3 + 0xc),
                       *(undefined4 *)(iVar3 + 0x30));
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 4) + 0x30) = 0;
  }
  return 0;
}


