
/* ==== FUN_1608_3b98 @ 1608:3b98 ==== 
 * signature: uint __stdcall16far FUN_1608_3b98(long * param_1)
 * body: 1608:3b98-1608:3ce9
 */

uint __stdcall16far FUN_1608_3b98(long *param_1)

{
  qword qVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  ulong uVar9;
  int local_1c;
  int local_10;
  ulong local_a;
  
  local_1c = 10;
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  uVar9 = FUN_1018_03ac(param_1);
  if (((int)(uVar9 >> 0x10) < 1) && (((long)uVar9 < 0 || ((uint)uVar9 < 0xd)))) {
    return 0;
  }
  piVar2 = (int *)*param_1;
  uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar3 = (int *)piVar2;
  local_a = ((long)*piVar2 + 1) * (uVar9 & 0xffff) + (long)piVar3[1] * 4 + (long)piVar3[2] * 8 +
            (long)piVar3[3] * 0x10 + (long)piVar3[4] * 0x20 ^ 0xc56de3a7;
  uVar4 = (uint)local_a;
  if (10 < (long)(uVar9 - 1)) {
    qVar1 = (qword)(uVar9 + 0x41) / 0x4d;
    iVar7 = (int)qVar1;
    local_10 = (int)(qVar1 >> 0x10) + -1 + (uint)(iVar7 != 0);
    iVar6 = 1;
    do {
      uVar4 = (uint)*(byte *)((int)*param_1 + local_1c);
      for (cVar5 = (char)iVar6; cVar5 != '\0'; cVar5 = cVar5 + -1) {
        uVar4 = uVar4 * 2;
      }
      uVar4 = (uint)local_a + uVar4;
      local_a = (ulong)uVar4;
      iVar6 = iVar6 + 1;
      if (0x1f < iVar6) {
        iVar6 = 1;
      }
      local_1c = local_1c + 0x4d;
      iVar7 = iVar7 + -1;
    } while ((iVar7 != 0) || (local_10 = local_10 + -1, -1 < local_10));
  }
  local_a._0_2_ = uVar4;
  return (uint)local_a;
}


