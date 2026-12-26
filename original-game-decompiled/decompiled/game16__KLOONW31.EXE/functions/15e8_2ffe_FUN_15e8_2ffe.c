
/* ==== FUN_15e8_2ffe @ 15e8:2ffe ==== 
 * signature: uint __stdcall16far FUN_15e8_2ffe(undefined2 param_1, uint * param_2, int param_3)
 * body: 15e8:2ffe-15e8:3039;15e8:304c-15e8:3150;15e8:3152-15e8:318a;15e8:318c-15e8:31d0;15e8:31d2-15e8:3210;15e8:3212-15e8:3374;15e8:3376-15e8:337e;15e8:3380-15e8:339c;15e8:339e-15e8:33a6
 */

uint __stdcall16far FUN_15e8_2ffe(undefined2 param_1,uint *param_2,int param_3)

{
  undefined2 *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  
  if ((param_3 == 0 && param_2 == (uint *)0x0) || (*(long *)param_2 == 0)) {
switchD_15e8_3035_default:
    return 0xfffe;
  }
  uVar8 = 0xfffb;
LAB_15e8_3021:
  switch(**(undefined2 **)(param_2 + 0xc)) {
  case 0:
    if (param_2[2] == 0) {
      return uVar8;
    }
    uVar8 = 0;
    param_2[2] = param_2[2] - 1;
    puVar2 = param_2 + 3;
    uVar4 = *puVar2;
    *puVar2 = *puVar2 + 1;
    param_2[4] = param_2[4] + (uint)(0xfffe < uVar4);
    pbVar6 = (byte *)*param_2;
    uVar4 = param_2[1];
    *param_2 = *param_2 + 1;
    *(uint *)((int)*(undefined4 *)(param_2 + 0xc) + 2) = (uint)*pbVar6;
    if ((*(byte *)((int)*(undefined4 *)(param_2 + 0xc) + 2) & 0xf) == 8) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
      iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
      if ((*(uint *)(iVar7 + 2) >> 4) + 8 <= *(uint *)(iVar7 + 0xc)) {
        **(undefined2 **)(param_2 + 0xc) = 1;
        goto switchD_15e8_3035_caseD_1;
      }
      **(undefined2 **)(param_2 + 0xc) = 8;
      param_2[10] = 0xac2b;
      param_2[0xb] = (uint)(uint *)&UINT_1628_1620;
    }
    else {
      **(undefined2 **)(param_2 + 0xc) = 8;
      param_2[10] = 0xac10;
      param_2[0xb] = (uint)(uint *)&UINT_1628_1620;
    }
    break;
  case 1:
switchD_15e8_3035_caseD_1:
    if (param_2[2] == 0) {
      return uVar8;
    }
    uVar8 = 0;
    param_2[2] = param_2[2] - 1;
    puVar2 = param_2 + 3;
    uVar4 = *puVar2;
    *puVar2 = *puVar2 + 1;
    param_2[4] = param_2[4] + (uint)(0xfffe < uVar4);
    pbVar6 = (byte *)*param_2;
    uVar4 = param_2[1];
    *param_2 = *param_2 + 1;
    if ((*pbVar6 & 0x20) == 0) {
      if (((uint)*(byte *)((int)*(undefined4 *)(param_2 + 0xc) + 2) * 0x100 + (uint)*pbVar6) % 0x1f
          == 0) {
        **(undefined2 **)(param_2 + 0xc) = 2;
        goto switchD_15e8_3035_caseD_2;
      }
      **(undefined2 **)(param_2 + 0xc) = 8;
      param_2[10] = 0xac54;
      param_2[0xb] = (uint)(uint *)&UINT_1628_1620;
    }
    else {
      **(undefined2 **)(param_2 + 0xc) = 8;
      param_2[10] = 0xac3f;
      param_2[0xb] = (uint)(uint *)&UINT_1628_1620;
    }
    break;
  case 2:
switchD_15e8_3035_caseD_2:
    uVar8 = FUN_15e8_10b0(uVar8,(uint *)CONCAT22(param_3,param_2),
                          (uint *)*(undefined4 *)((int)*(undefined4 *)(param_2 + 0xc) + 0xe));
    if (uVar8 == 0xfffd) {
      **(undefined2 **)(param_2 + 0xc) = 8;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 0xc) + 2) = 0;
      uVar8 = 0xfffd;
    }
    else {
      if (uVar8 != 1) {
        return uVar8;
      }
      uVar8 = 0;
      uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
      iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
      piVar3 = (int *)*(undefined4 *)(iVar7 + 0xe);
      FUN_15e8_0f4a((undefined4 *)CONCAT22(uVar9,(undefined4 *)(iVar7 + 2)),
                    (uint *)CONCAT22(param_3,param_2),(int *)piVar3,(int)((ulong)piVar3 >> 0x10));
      if (*(int *)((int)*(undefined4 *)(param_2 + 0xc) + 10) == 0) {
        **(undefined2 **)(param_2 + 0xc) = 3;
        goto switchD_15e8_3035_caseD_3;
      }
      **(undefined2 **)(param_2 + 0xc) = 7;
    }
    goto LAB_15e8_3021;
  case 3:
switchD_15e8_3035_caseD_3:
    if (param_2[2] == 0) {
      return uVar8;
    }
    uVar8 = 0;
    param_2[2] = param_2[2] - 1;
    puVar2 = param_2 + 3;
    uVar4 = *puVar2;
    *puVar2 = *puVar2 + 1;
    param_2[4] = param_2[4] + (uint)(0xfffe < uVar4);
    pbVar6 = (byte *)*param_2;
    uVar4 = param_2[1];
    *param_2 = *param_2 + 1;
    bVar5 = *pbVar6;
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)(iVar7 + 6) = 0;
    *(int *)(iVar7 + 8) = (uint)bVar5 << 8;
    **(undefined2 **)(param_2 + 0xc) = 4;
  case 4:
    if (param_2[2] == 0) {
      return uVar8;
    }
    uVar8 = 0;
    param_2[2] = param_2[2] - 1;
    puVar2 = param_2 + 3;
    uVar4 = *puVar2;
    *puVar2 = *puVar2 + 1;
    param_2[4] = param_2[4] + (uint)(0xfffe < uVar4);
    pbVar6 = (byte *)*param_2;
    uVar4 = param_2[1];
    *param_2 = *param_2 + 1;
    bVar5 = *pbVar6;
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
    puVar1 = (undefined2 *)(iVar7 + 6);
    *puVar1 = *puVar1;
    piVar3 = (int *)(iVar7 + 8);
    *piVar3 = *piVar3 + (uint)bVar5;
    **(undefined2 **)(param_2 + 0xc) = 5;
  case 5:
    goto switchD_15e8_3035_caseD_5;
  case 6:
    goto switchD_15e8_3035_caseD_6;
  case 7:
    return 1;
  case 8:
    return 0xfffd;
  default:
    goto switchD_15e8_3035_default;
  }
LAB_15e8_30b1:
  uVar8 = 0;
  *(undefined2 *)((int)*(undefined4 *)(param_2 + 0xc) + 2) = 5;
  goto LAB_15e8_3021;
switchD_15e8_3035_caseD_5:
  if (param_2[2] == 0) {
    return uVar8;
  }
  uVar8 = 0;
  param_2[2] = param_2[2] - 1;
  puVar2 = param_2 + 3;
  uVar4 = *puVar2;
  *puVar2 = *puVar2 + 1;
  param_2[4] = param_2[4] + (uint)(0xfffe < uVar4);
  pbVar6 = (byte *)*param_2;
  uVar4 = param_2[1];
  *param_2 = *param_2 + 1;
  bVar5 = *pbVar6;
  uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
  puVar2 = (uint *)(iVar7 + 6);
  uVar4 = *puVar2;
  *puVar2 = *puVar2 + (uint)bVar5 * 0x100;
  piVar3 = (int *)(iVar7 + 8);
  *piVar3 = *piVar3 + (uint)CARRY2(uVar4,(uint)bVar5 * 0x100);
  **(undefined2 **)(param_2 + 0xc) = 6;
switchD_15e8_3035_caseD_6:
  if (param_2[2] == 0) {
    return uVar8;
  }
  param_2[2] = param_2[2] - 1;
  puVar2 = param_2 + 3;
  uVar8 = *puVar2;
  *puVar2 = *puVar2 + 1;
  param_2[4] = param_2[4] + (uint)(0xfffe < uVar8);
  pbVar6 = (byte *)*param_2;
  uVar8 = param_2[1];
  *param_2 = *param_2 + 1;
  bVar5 = *pbVar6;
  uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
  puVar2 = (uint *)(iVar7 + 6);
  uVar8 = *puVar2;
  *puVar2 = *puVar2 + (uint)bVar5;
  piVar3 = (int *)(iVar7 + 8);
  *piVar3 = *piVar3 + (uint)CARRY2(uVar8,(uint)bVar5);
  uVar9 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(param_2 + 0xc);
  if (*(long *)(iVar7 + 2) == *(long *)(iVar7 + 6)) {
    **(undefined2 **)(param_2 + 0xc) = 7;
    return 1;
  }
  **(undefined2 **)(param_2 + 0xc) = 8;
  param_2[10] = 0xac6b;
  param_2[0xb] = (uint)(uint *)&UINT_1628_1620;
  goto LAB_15e8_30b1;
}


