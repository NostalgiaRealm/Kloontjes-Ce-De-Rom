
/* ==== FUN_1150_04e8 @ 1150:04e8 ==== 
 * signature: long __stdcall16far FUN_1150_04e8(undefined2 * param_1, undefined2 * param_2, long * param_3, long param_4, long param_5)
 * body: 1150:04e8-1150:051e;1150:0520-1150:054e;1150:0550-1150:0558;1150:055a-1150:065c;1150:065e-1150:0662;1150:0664-1150:0686;1150:0688-1150:0690
 */

/* WARNING: Removing unreachable block (ram,0x1150053b) */

long __stdcall16far
FUN_1150_04e8(undefined2 *param_1,undefined2 *param_2,long *param_3,long param_4,long param_5)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int local_a;
  int local_8;
  long local_6;
  
  iVar5 = 1;
  if ((param_3 == (long *)0x0) || (*param_3 == 0)) {
    iVar5 = 0;
  }
  else if (*(int *)((int)*param_3 + 0x42) == 0) {
    local_8 = (int)param_5;
    if (param_5 < param_4) {
      local_8 = (int)param_4;
    }
    if (param_5 <= param_4) {
      param_4._0_2_ = (int)param_5;
    }
    if ((int)param_4 < 1) {
      local_a = 0;
    }
    else {
      local_a = (int)param_4 + -1;
    }
    if (local_8 < 1) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 + -1;
    }
    uVar8 = (undefined2)((ulong)param_3 >> 0x10);
    iVar1 = (int)*param_3;
    uVar2 = *(undefined2 *)((int)(long *)param_3 + 2);
    if (local_a < *(int *)(iVar1 + 0x5e)) {
      if (*(int *)(iVar1 + 0x5e) + -1 < local_8) {
        local_8 = *(int *)(iVar1 + 0x5e) + -1;
      }
      iVar5 = (local_8 - local_a) + 1;
    }
    if ((*(int *)(iVar1 + 0x18) == -1) && (*(int *)(iVar1 + 0x50) == -1)) {
      local_6 = 0;
      puVar9 = (undefined4 *)FUN_1090_053a((long *)param_3,uVar8);
      if (local_a <= local_8) {
        piVar3 = (int *)*(undefined4 *)((int)*puVar9 + 8);
        iVar6 = local_a * 4;
        iVar5 = (local_8 - local_a) + 1;
        local_a = local_a + iVar5;
        piVar7 = (int *)(*piVar3 + iVar6);
        do {
          local_6 = local_6 + *piVar7;
          iVar5 = iVar5 + -1;
          piVar7 = piVar7 + 2;
        } while (iVar5 != 0);
      }
      if (*(int *)(iVar1 + 0x5e) + -1 < local_a) {
        local_a = *(int *)(iVar1 + 0x5e) + -1;
      }
      if (local_a < 0) {
        local_a = 0;
      }
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar9 + 8);
      *param_2 = *(undefined2 *)(local_a * 4 + (int)uVar4 + 2);
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar9 + 8);
      *param_1 = *(undefined2 *)((int)uVar4 + local_a * 4);
      return local_6;
    }
    *param_2 = *(undefined2 *)(iVar1 + 0x1a);
    *param_1 = *(undefined2 *)(iVar1 + 0x18);
    iVar5 = *(int *)(iVar1 + 0x18) * iVar5;
  }
  else {
    iVar5 = *(int *)((int)*param_3 + 0x18);
  }
  return (long)iVar5;
}


