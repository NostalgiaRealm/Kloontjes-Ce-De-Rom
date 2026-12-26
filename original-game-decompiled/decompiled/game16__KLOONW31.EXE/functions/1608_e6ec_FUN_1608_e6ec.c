
/* ==== FUN_1608_e6ec @ 1608:e6ec ==== 
 * signature: undefined __stdcall16far FUN_1608_e6ec(long param_1, long param_2, int * param_3)
 * body: 1608:e6ec-1608:e826;1608:e828-1608:e84c
 */

void __stdcall16far FUN_1608_e6ec(long param_1,long param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  long *local_12;
  int local_10;
  int local_a;
  int iStack_8;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  piVar5 = (int *)param_3;
  if ((param_1 <= *(long *)((int)*(undefined4 *)param_3 + 4) + -1) && (-1 < param_2)) {
    if (param_2 <= param_1) {
      iVar4 = (int)param_2 << 3;
      lVar3 = (param_1 - param_2) + 1;
      local_a = (int)lVar3;
      iStack_8 = (int)((ulong)lVar3 >> 0x10);
      iStack_8 = iStack_8 + -1 + (uint)(local_a != 0);
      do {
        do {
          plVar2 = (long *)*param_3;
          local_10 = piVar5[1];
          local_12 = (long *)((int)plVar2 + iVar4 + 0x1a);
          *plVar2 = *plVar2 + (*local_12 - *(long *)((int)plVar2 + iVar4 + 0x1e)) + -1;
          iVar4 = iVar4 + 8;
          local_a = local_a + -1;
        } while (local_a != 0);
        iStack_8 = iStack_8 + -1;
      } while (-1 < iStack_8);
    }
    if (param_1 < *(long *)((int)*(undefined4 *)param_3 + 4) + -1) {
      FUN_1120_0a98(((*(long *)(*param_3 + 4) - param_1) + -1) * 8,
                    (undefined2 *)
                    CONCAT22(piVar5[1],(undefined2 *)(*param_3 + (int)param_2 * 8 + 0x1a)),
                    (undefined2 *)
                    CONCAT22(local_10 + (-(uint)((long *)0xfff7 < local_12) & 0xd4),local_12 + 2));
    }
    plVar1 = (long *)((int)*(undefined4 *)param_3 + 4);
    *plVar1 = *plVar1 + (param_2 - param_1) + -1;
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_3;
    if (param_2 <= *(long *)(iVar4 + 0x10)) {
      if (param_1 < *(long *)(iVar4 + 0x10)) {
        *(long *)(iVar4 + 0x10) = *(long *)(iVar4 + 0x10) + (param_2 - param_1) + -1;
      }
      else {
        if (param_2 < *(long *)(iVar4 + 4)) {
          uVar8 = *(undefined4 *)((int)param_2 * 8 + (int)*(undefined4 *)param_3 + 0x1a);
        }
        else {
          uVar8 = 0xffffffff;
          param_2 = -1;
        }
        FUN_1608_efd4(param_2,uVar8,(undefined4 *)piVar5,uVar7);
      }
    }
  }
  return;
}


