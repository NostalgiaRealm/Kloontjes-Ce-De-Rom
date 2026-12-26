
/* ==== FUN_1378_18dc @ 1378:18dc ==== 
 * signature: undefined __stdcall16far FUN_1378_18dc(long * param_1)
 * body: 1378:18dc-1378:19e4
 */

void __stdcall16far FUN_1378_18dc(long *param_1)

{
  undefined4 *puVar1;
  ulong *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  long local_10;
  
  if ((((param_1 != (long *)0x0) && (*param_1 != 0)) && (*(long *)((int)*param_1 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)&DAT_1628_2b48 != 0)) {
    FUN_1370_2072();
    uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar5 = (int)*param_1;
    iVar10 = *(int *)(iVar5 + 0x20);
    iVar6 = *(int *)(iVar5 + 0x22) - iVar10;
    puVar1 = (undefined4 *)*(undefined4 *)(iVar5 + 0x3e);
    puVar2 = *(ulong **)*(undefined4 *)&DAT_1628_2b48;
    local_10 = (long)iVar6;
    uVar4 = FUN_10c0_00f4((long)iVar6,(ulong *)puVar2,(int)((ulong)puVar2 >> 0x10));
    if ((char)uVar4 != '\0') {
      *(int *)*(undefined4 *)&DAT_1628_2b44 = iVar6;
      FUN_1088_050a(local_10,(undefined2 *)(undefined2 *)*puVar2,(uint)(*puVar2 >> 0x10),
                    (undefined2 *)((int)*puVar1 + iVar10),(uint)((ulong)*puVar1 >> 0x10));
      FUN_1370_2022();
    }
    *(undefined2 *)*(undefined4 *)0x2b4c = 0;
    puVar3 = (undefined2 *)*(undefined4 *)0x2b50;
    if (((undefined2 *)puVar3)[1] != 0 || (long *)*puVar3 != (long *)0x0) {
      FUN_1130_0c8e((long *)*puVar3,((undefined2 *)puVar3)[1]);
    }
    iVar10 = (int)((ulong)param_1 >> 0x10);
    uVar8 = FUN_1090_053a((long *)param_1,iVar10);
    if ((int)((ulong)uVar8 >> 0x10) != 0 || (int)uVar8 != 0) {
      *(undefined2 *)*(undefined4 *)0x2b4c = 1;
      puVar9 = FUN_1378_2bae((long *)param_1,iVar10);
      puVar3 = (undefined2 *)*(undefined4 *)0x2b50;
      *puVar3 = (uint *)puVar9;
      ((undefined2 *)puVar3)[1] = (int)((ulong)puVar9 >> 0x10);
    }
  }
  return;
}


