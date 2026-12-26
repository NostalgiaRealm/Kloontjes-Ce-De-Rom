
/* ==== FUN_10a8_0dba @ 10a8:0dba ==== 
 * signature: int __stdcall16far FUN_10a8_0dba(int param_1, long * param_2)
 * body: 10a8:0dba-10a8:0e78;10a8:0e7a-10a8:0f06;10a8:0f08-10a8:0f1e;10a8:0f20-10a8:0f68;10a8:0f6a-10a8:0f84
 */

int __stdcall16far FUN_10a8_0dba(int param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 local_12;
  int local_a;
  
  iVar4 = (int)*param_2;
  uVar12 = *(undefined2 *)((int)(long *)param_2 + 2);
  iVar1 = *(int *)(iVar4 + 0x3a);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 0x3c) != 0) {
    iVar8 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x3e);
    uVar11 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + 0x3e) >> 0x10);
    if ((param_1 + 1 < *(int *)(iVar4 + 0x3c)) || (*(char *)(iVar8 + param_1) != '\r')) {
      piVar3 = (int *)(iVar4 + 0x60);
      local_a = 1;
      if (1 < *(int *)(iVar4 + 0x5e)) {
        local_a = 1;
        do {
          if ((*piVar3 <= param_1) && (param_1 < piVar3[1])) break;
          piVar3 = piVar3 + 1;
          local_a = local_a + 1;
        } while (local_a < *(int *)(iVar4 + 0x5e));
      }
      iVar10 = *(int *)(local_a * 2 + iVar4 + 0x5e);
      if (local_a < *(int *)(iVar4 + 0x5e)) {
        iVar9 = *(int *)(iVar4 + 0x60 + local_a * 2);
      }
      else {
        iVar9 = *(int *)(iVar4 + 0x3c);
      }
      if (iVar1 == -1) {
        if (*(int *)(iVar4 + 0x48) < 0) {
          iVar5 = 0;
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar4 + 0x26);
          iVar5 = *(int *)(iVar4 + 0x28);
        }
        local_12 = CONCAT22(uVar12,iVar4);
        if (iVar5 == 0 && iVar6 == 0) {
          for (; ((uVar7 = (uint)*(byte *)(iVar8 + iVar9 + -1), uVar7 < 0x80 &&
                  ((*(byte *)(uVar7 + 0x12d5) & 8) != 0)) && (iVar10 < iVar9)); iVar9 = iVar9 + -1)
          {
          }
        }
        else {
          while ((iVar10 < iVar9 && (*(byte *)(iVar8 + iVar9 + -1) < 0x21))) {
            iVar9 = iVar9 + -1;
          }
          local_12 = *param_2;
        }
      }
      else {
        local_12 = CONCAT22(uVar12,iVar4);
        if ((*(char *)(iVar8 + iVar9 + -1) == '\r') && (iVar10 < iVar9)) {
          iVar9 = iVar9 + -1;
        }
      }
      goto LAB_10a8_0f29;
    }
  }
  local_12 = CONCAT22(uVar12,iVar4);
  iVar10 = 0;
  iVar9 = 0;
LAB_10a8_0f29:
  uVar12 = (undefined2)((ulong)local_12 >> 0x10);
  iVar8 = (int)local_12;
  iVar4 = *(int *)(iVar8 + 6) - *(int *)(iVar8 + 2);
  if (iVar10 < iVar9) {
    FUN_1128_0000((int)*(undefined4 *)(iVar8 + 0x3e),
                  (int)((ulong)*(undefined4 *)(iVar8 + 0x3e) >> 0x10));
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e);
    iVar8 = FUN_1150_0326(CONCAT22(iVar10,iVar9 - iVar10),(uint)uVar2,(int)((ulong)uVar2 >> 0x10),
                          param_2);
    iVar4 = -(iVar8 - iVar4);
  }
  else {
    iVar4 = iVar4 + -1;
  }
  if (iVar1 == 1) {
    iVar4 = iVar4 / 2;
  }
  return iVar4;
}


