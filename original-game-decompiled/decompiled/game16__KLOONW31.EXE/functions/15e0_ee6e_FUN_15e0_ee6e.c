
/* ==== FUN_15e0_ee6e @ 15e0:ee6e ==== 
 * signature: uint * __stdcall16far FUN_15e0_ee6e(int * param_1)
 * body: 15e0:ee6e-15e0:ef59
 */

uint * __stdcall16far FUN_15e0_ee6e(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 uVar7;
  uint *puVar8;
  
  if (((int *)param_1)[5] < 0) {
    ((int *)param_1 + 4)[0] = 0;
    ((int *)param_1 + 4)[1] = 0;
  }
  iVar4 = ((int *)param_1)[7];
  if (*(long *)((int *)param_1 + 6) < *(long *)((int *)param_1 + 4)) {
    ((int *)param_1)[4] = (int)*(long *)((int *)param_1 + 6);
    ((int *)param_1)[5] = iVar4;
  }
  iVar3 = FUN_15e0_ec6e((int)*(undefined4 *)((int *)param_1 + 4),
                        (int)((ulong)*(undefined4 *)((int *)param_1 + 4) >> 0x10),param_1);
  puVar8 = FUN_1068_05e8(3,CONCAT22(iVar4,iVar3));
  iVar4 = (int)((ulong)puVar8 >> 0x10);
  if (iVar4 != 0 || (uint *)puVar8 != (uint *)0x0) {
    puVar2 = *(undefined4 **)puVar8;
    puVar5 = (undefined4 *)puVar2;
    piVar6 = (int *)param_1;
    for (iVar3 = 0xb; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar1 = piVar6;
      piVar6 = piVar6 + 2;
      *puVar5 = *(undefined4 *)piVar1;
    }
    **(undefined4 **)puVar8 = 2;
    *(undefined4 *)((int)*(undefined4 *)puVar8 + 0x50) = *(undefined4 *)param_1;
    uVar7 = (undefined2)((ulong)*(undefined4 *)puVar8 >> 0x10);
    iVar3 = (int)*(undefined4 *)puVar8;
    *(long *)(iVar3 + 0x54) = *(long *)(iVar3 + 0x24) * 4 + *(long *)(iVar3 + 0x50);
    uVar7 = (undefined2)((ulong)*(undefined4 *)puVar8 >> 0x10);
    iVar3 = (int)*(undefined4 *)puVar8;
    *(long *)(iVar3 + 0x58) = *(long *)(iVar3 + 0x14) + *(long *)(iVar3 + 0x18);
    *(undefined4 *)((int)*(undefined4 *)puVar8 + 0x5c) = 0;
    FUN_15e0_ef5a((undefined4 *)(uint *)puVar8,iVar4);
  }
  return puVar8;
}


