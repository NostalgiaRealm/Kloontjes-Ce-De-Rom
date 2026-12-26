
/* ==== FUN_0041d7f9 @ 0041d7f9 ==== 
 * signature: undefined __stdcall FUN_0041d7f9(int * param_1)
 * body: 0041d7f9-0041daa9
 */

void FUN_0041d7f9(int *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  byte bVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 uVar11;
  
  bVar6 = FUN_004f8968(param_1[1]);
  iVar3 = *param_1;
  sVar5 = DAT_0052e600;
  switch((short)param_1[2]) {
  case 0:
    sVar10 = *(size_t *)((int)param_1 + 0x16);
    iVar8 = FUN_00422374(*(int *)((int)param_1 + 10));
    if (6 < (int)sVar10) {
      sVar10 = 6;
    }
    if (iVar8 < 0x4be) {
      sVar10 = 4;
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),(void *)(iVar3 + 0x30),sVar10);
    uVar7 = FUN_005030fa(*(undefined2 *)(iVar3 + 0x34));
    *(undefined2 *)(iVar3 + 0x34) = uVar7;
    if (iVar8 < 0x4be) {
      *(short *)(iVar3 + 0x34) = *(char *)(iVar3 + 0x30) * 0xf;
    }
    *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) - sVar10;
    bVar6 = FUN_004f8968(param_1[1]);
    if ((bVar6 != 0) || (*(int *)((int)param_1 + 0x16) < 1)) {
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return;
    }
    goto LAB_0041da9e;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    if (bVar6 == 0) {
      FUN_00420d9f(param_1);
    }
    *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + 6;
    break;
  case 2:
    puVar1 = (undefined2 *)(iVar3 + 0x34);
    uVar7 = FUN_005030fa(*puVar1);
    *puVar1 = uVar7;
    DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),(undefined1 *)(iVar3 + 0x30),6);
    uVar7 = FUN_005030fa(*puVar1);
    *puVar1 = uVar7;
    sVar5 = 0;
    if (DAT_0052e600 != 0) {
      return;
    }
    goto joined_r0x0041d925;
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0x15:
  case 0x16:
  case 0x19:
  case 0x1d:
  case 0x20:
    goto joined_r0x0041d925;
  default:
    FUN_00418954(param_1);
    break;
  case 0xb:
joined_r0x0041d925:
    DAT_0052e600 = sVar5;
    if (bVar6 != 0) {
      return;
    }
    goto LAB_0041da9e;
  case 0xd:
    piVar2 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar2 = 0;
    if (bVar6 == 0) {
      *(undefined4 *)*piVar2 = 0x584d4544;
      *(undefined4 *)(*piVar2 + 4) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x4354726e;
    break;
  case 0xf:
  case 0x26:
    if (bVar6 != 0) {
      FUN_00418954(param_1);
      return;
    }
    goto LAB_0041da9e;
  case 0x10:
    if (bVar6 != 0) {
      FUN_00418954(param_1);
      return;
    }
    goto LAB_0041da9e;
  case 0x11:
    if (*(int *)((int)param_1 + 10) == 0) {
      *(undefined1 *)(iVar3 + 0x33) = 3;
      *(undefined1 *)(iVar3 + 0x30) = 0;
      *(undefined1 *)(iVar3 + 0x31) = 0;
      *(undefined1 *)(iVar3 + 0x32) = 1;
      FUN_00418056(param_1);
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      FUN_00420d9f(param_1);
      *(undefined1 *)(iVar3 + 0x33) = 0;
    }
    break;
  case 0x12:
    if (bVar6 != 0) {
      FUN_00418954(param_1);
      return;
    }
    goto LAB_0041da9e;
  case 0x13:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    uVar9 = FUN_004e82e4(6,0x4354726e,iVar3 + 0x30);
    DAT_0052e600 = (short)uVar9;
    if (DAT_0052e600 == 0) {
      if (bVar6 == 0) {
        FUN_00420d9f(param_1);
      }
      else {
        FUN_00417e13((undefined4 *)*param_1);
      }
    }
    if (DAT_0052e600 == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
    }
    break;
  case 0x14:
    puVar4 = *(uint **)((int)param_1 + 10);
    sVar10 = FUN_004a7e53((int)puVar4);
    if (6 < (int)sVar10) {
      sVar10 = 6;
    }
    FID_conflict__memcpy((void *)(iVar3 + 0x30),(void *)*puVar4,sVar10);
    FUN_0050351c(puVar4);
    bVar6 = FUN_004f8968(param_1[1]);
    if (bVar6 != 0) {
      FUN_00417fc9((int *)*param_1,param_1[1]);
      *(undefined4 *)(iVar3 + 0x14) = 0;
      return;
    }
    goto LAB_0041da9e;
  case 0x18:
    if (bVar6 != 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    goto LAB_0041da9e;
  case 0x1a:
    FUN_00418954(param_1);
    break;
  case 0x1b:
  case 0x1e:
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      uVar11 = FUN_0041d671(param_1);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar11;
    }
    break;
  case 0x2a:
    if (bVar6 != 0) {
      FUN_0041d7b2(param_1);
      return;
    }
LAB_0041da9e:
    FUN_00420d9f(param_1);
  }
  return;
}


