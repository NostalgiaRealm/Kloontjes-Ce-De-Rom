
/* ==== FUN_15d0_731e @ 15d0:731e ==== 
 * signature: long __stdcall16far FUN_15d0_731e(char param_1, undefined2 * param_2, int param_3, int param_4)
 * body: 15d0:731e-15d0:73aa;15d0:73ac-15d0:7440;15d0:7442-15d0:7446;15d0:7448-15d0:74ff
 */

long __stdcall16far FUN_15d0_731e(char param_1,undefined2 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 local_1c;
  undefined4 local_18;
  ulong local_14;
  undefined4 local_c;
  int local_6;
  
  local_14 = 0;
  local_18 = 0;
  if (param_4 < 0) {
    puVar11 = (undefined4 *)FUN_1608_dc9e(-param_3);
    iVar4 = (int)((ulong)puVar11 >> 0x10);
    puVar3 = (undefined4 *)puVar11;
  }
  else {
    local_1c = (int *)CONCAT22(DAT_1628_1c30,(int *)0x4660);
    if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
      uVar10 = *(undefined2 *)0x4662;
      iVar4 = param_3 * 0x18 + *local_1c + 0x18;
    }
    else {
      uVar10 = *(undefined2 *)0x4662;
      iVar4 = param_3 * 0x18 + *local_1c + 0xfa8;
    }
    puVar11 = (undefined4 *)FUN_15d0_7200((undefined4 *)(iVar4 + 4),uVar10);
    iVar4 = (int)((ulong)puVar11 >> 0x10);
    puVar3 = (undefined4 *)puVar11;
  }
  if (iVar4 != 0 || puVar3 != (undefined4 *)0x0) {
    if (param_4 < 0) {
      local_14 = FUN_1608_dc64(-param_3);
    }
    else {
      local_1c = (int *)CONCAT22(DAT_1628_1c30,(int *)0x4660);
      if (*(char *)((int)*(undefined4 *)0x4660 + param_3 * 0x18 + 0xfa8) == '\x10') {
        iVar9 = *(int *)0x4662;
        iVar8 = FUN_1010_0052(*(undefined4 *)(param_3 * 0x18 + *local_1c + 0xfac));
        if (iVar9 == 0 && iVar8 == 0) goto LAB_15d0_7438;
        if (*(char *)(iVar8 + 0xe) == '\n') {
          local_14 = FUN_15c0_109e(param_3);
        }
      }
    }
    if (param_1 != '\0') {
      local_c = (undefined4 *)CONCAT22(iVar4,puVar3);
      pcVar12 = (char *)FUN_1010_03d6((int *)0x0,0,param_2);
      pcVar5 = (char *)pcVar12;
      uVar7 = 0xffff;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar1 != '\0');
      local_6 = 0;
      piVar2 = (int *)*local_c;
      if ((-1 < ((int *)piVar2)[1]) && ((0 < ((int *)piVar2)[1] || (*piVar2 != 0)))) {
        iVar9 = 0;
        do {
          if (local_14 < *(ulong *)((int)*puVar3 + iVar9 + 4)) break;
          uVar10 = (undefined2)((ulong)*puVar3 >> 0x10);
          iVar8 = (int)*puVar3 + iVar9;
          uVar6 = (uint)*(byte *)(iVar8 + 8);
          if ((int)uVar6 < (int)(~uVar7 - 1)) {
            uVar6 = ~uVar7 - 1;
          }
          uVar6 = FUN_1008_051c((char *)CONCAT22(uVar10,(char *)(iVar8 + 9)),pcVar12,uVar6);
          if (uVar6 == 0) {
            local_18 = CONCAT22(local_18._2_2_ + (uint)(0xfffe < (uint)local_18),(uint)local_18 + 1)
            ;
          }
          iVar9 = iVar9 + 0x24;
          local_6 = local_6 + 1;
        } while ((long)local_6 < *(long *)*puVar3);
      }
      FUN_1010_0404();
      return local_18;
    }
    if (((0 < (long)param_2) && ((long)param_2 <= *(long *)*puVar3)) &&
       (*(ulong *)((int)(undefined2 *)param_2 * 0x24 + (int)*puVar3 + -0x20) <= local_14)) {
      iVar4 = 1;
      goto LAB_15d0_743a;
    }
  }
LAB_15d0_7438:
  iVar4 = 0;
LAB_15d0_743a:
  return (long)iVar4;
}


