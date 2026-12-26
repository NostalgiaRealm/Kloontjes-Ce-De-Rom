
/* ==== FUN_1378_20fa @ 1378:20fa ==== 
 * signature: undefined __stdcall16far FUN_1378_20fa(int * param_1, int * param_2, int * param_3, int * param_4, int param_5, long * param_6)
 * body: 1378:20fa-1378:214c;1378:214e-1378:223e;1378:2240-1378:231c;1378:231e-1378:2388
 */

void __stdcall16far
FUN_1378_20fa(int *param_1,int *param_2,int *param_3,int *param_4,int param_5,long *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  long *plVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 uVar13;
  int unaff_SS;
  undefined4 *puVar14;
  long lVar15;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int *local_12;
  int iStack_8;
  undefined4 local_6;
  
  iVar12 = (int)((ulong)param_6 >> 0x10);
  plVar9 = (long *)param_6;
  local_16 = (int *)*param_6;
  puVar14 = (undefined4 *)FUN_1090_053a(plVar9,iVar12);
  piVar10 = (int *)local_16;
  uVar13 = (undefined2)((ulong)local_16 >> 0x10);
  if ((((int)((ulong)puVar14 >> 0x10) == 0 && (undefined4 *)puVar14 == (undefined4 *)0x0) ||
      (piVar10[0xc] != -1)) || (piVar10[0x28] != -1)) {
    local_1a = piVar10[0xc];
    local_28 = piVar10[0xd];
  }
  else {
    if (0 < *(int *)*puVar14) {
      _local_12 = *(int **)*(undefined4 *)((int)*puVar14 + 8);
      goto LAB_1378_21a2;
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar14 + 0x10);
    piVar3 = (int *)*(undefined4 *)((int)uVar2 + 4);
    iVar6 = ((int *)piVar3)[1];
    puVar4 = (undefined4 *)(*piVar3 + 2);
    puVar11 = &local_2e;
    for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar1 = puVar11;
      puVar11 = puVar11 + 1;
      puVar14 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = *puVar14;
    }
    local_1a = local_2a;
  }
  _local_12 = (int *)CONCAT22(unaff_SS,&local_1a);
  local_18 = local_28;
LAB_1378_21a2:
  *param_1 = *_local_12;
  *param_2 = ((int *)_local_12)[1];
  uVar13 = (undefined2)((ulong)local_16 >> 0x10);
  piVar10 = (int *)local_16;
  *param_4 = piVar10[1];
  *param_3 = *local_16;
  if (((param_5 == 0) || (piVar10[0x1e] == 0)) || (piVar10[0x2f] == 0)) {
    iVar12 = 0;
  }
  else {
    if (((piVar10[0x1e] != param_5) || (param_5 == 0)) ||
       (*(char *)(param_5 + (int)**(undefined4 **)(piVar10 + 0x1f) + -1) != '\r')) {
      uVar5 = FUN_1128_0000((int)plVar9,iVar12);
      piVar3 = _local_12;
      local_16 = (int *)*param_6;
      uVar13 = *(undefined2 *)((int)plVar9 + 2);
      iVar8 = (int)local_16;
      uVar7 = (undefined2)((ulong)local_16 >> 0x10);
      piVar10 = (int *)(iVar8 + 0x60);
      local_6 = (int *)CONCAT22(uVar7,piVar10);
      iVar12 = *(int *)(iVar8 + 0x5e);
      iStack_8 = 0;
      if (1 < iVar12) {
        do {
          if (param_5 < piVar10[1]) break;
          *param_3 = *param_3 + *param_1;
          iVar6 = (int)((ulong)piVar3 >> 0x10);
          if ((local_12 != &local_1a) || (iVar6 != unaff_SS)) {
            local_12 = local_12 + 2;
          }
          *param_1 = *local_12;
          *param_2 = local_12[1];
          piVar10 = piVar10 + 1;
          iVar6 = iStack_8 + 2;
          iStack_8 = iStack_8 + 1;
        } while (iVar6 < iVar12);
        local_6 = (int *)CONCAT22(uVar13,piVar10);
      }
      uVar2 = *(undefined4 *)*(undefined4 *)(iVar8 + 0x3e);
      _local_12 = piVar3;
      if (*(int *)(iVar8 + 0x3a) != 0) {
        iVar12 = param_5;
        if (*(int *)(iVar8 + 0x3c) <= param_5) {
          iVar12 = *(int *)(iVar8 + 0x3c) + -1;
        }
        iVar12 = FUN_10a8_0dba(iVar12,param_6);
        *param_4 = *param_4 + iVar12;
      }
      iVar12 = FUN_1150_0326(CONCAT22(*local_6,param_5 - *local_6),(uint)uVar2,
                             (int)((ulong)uVar2 >> 0x10),param_6);
      *param_4 = *param_4 + iVar12;
      if (*(int *)(iVar8 + 6) <= *param_4) {
        *param_4 = *(int *)(iVar8 + 6) + -1;
      }
      FUN_1128_0050((byte)uVar5,(long)param_6);
      return;
    }
    lVar15 = FUN_1150_04e8(param_1,param_2,param_6,0,(long)piVar10[0x2f]);
    *param_3 = *param_3 + (int)lVar15;
    iVar12 = ((int *)local_16)[0x1e] + -1;
  }
  iVar12 = FUN_10a8_0dba(iVar12,param_6);
  *param_4 = *param_4 + iVar12;
  return;
}


