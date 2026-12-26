
/* ==== FUN_0041f23c @ 0041f23c ==== 
 * signature: undefined __stdcall FUN_0041f23c(int * param_1)
 * body: 0041f23c-0041f67e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f23c(int *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  short sVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  size_t sVar10;
  char cVar11;
  int local_54 [6];
  undefined1 local_3c [40];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar6 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar10 = *(size_t *)((int)param_1 + 0x16);
    if (0x1e < (int)sVar10) {
      sVar10 = 0x1e;
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),piVar6 + 6,sVar10);
    FUN_0041eda3((int)piVar6);
    if (sVar10 == 0x1e) {
      uVar3 = FUN_005030fa((short)piVar6[0xd]);
      *(undefined2 *)(piVar6 + 0xd) = uVar3;
    }
    if (*(char *)((int)piVar6 + 0x1b) != '\0') {
      if ((int)*(short *)((int)piVar6 + 0x2a) - (int)*(short *)((int)piVar6 + 0x26) !=
          (int)*(short *)((int)piVar6 + 0x2e)) {
        *(short *)((int)piVar6 + 0x2a) =
             *(short *)((int)piVar6 + 0x2e) + *(short *)((int)piVar6 + 0x26);
      }
    }
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x1c;
    break;
  case 2:
    if ((int *)piVar6[4] != (int *)0x0) {
      *(undefined2 *)(piVar6 + 7) = *(undefined2 *)(*(int *)piVar6[4] + 0x3a);
    }
    piVar9 = local_54;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar9 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar9 = piVar9 + 1;
    }
    FUN_0041eda3((int)local_54);
    DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_3c,0x1c);
    break;
  case 3:
    FUN_00418954(param_1);
    if (piVar6[5] != 0) {
      FUN_0041dd33(param_1);
    }
    break;
  case 4:
    iVar8 = FUN_0041422f((short)param_1[1]);
    piVar9 = *(int **)(iVar8 + 10);
    FUN_00462c03(piVar9,param_1[1]);
    iVar8 = 1;
    cVar11 = '\x01';
    puVar5 = (uint *)FUN_0041db41((int *)piVar6[4]);
    FUN_00417cde(param_1,*(int **)((int)param_1 + 10),puVar5,cVar11,iVar8);
    FUN_00462ce3(piVar9,param_1[1]);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 10:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xb:
    FUN_0041fab7(param_1);
    if ((*(byte *)((int)piVar6 + 0xd) & 8) != 0) {
      *(undefined4 *)(*(int *)piVar6[4] + 0x52) = DAT_0053180e;
    }
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x53545854;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x54455854;
    break;
  case 0xf:
    FUN_004f843f(param_1[1]);
    FUN_00418954(param_1);
    break;
  case 0x10:
    FUN_00420a41(param_1[1]);
    FUN_00434ebc(piVar6 + 4);
    piVar6[5] = 0;
    *(byte *)((int)piVar6 + 0xd) = *(byte *)((int)piVar6 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_00418056(param_1);
    if (piVar6[5] == 0) {
      iVar8 = FUN_0050350c(0);
      piVar6[5] = iVar8;
    }
    FUN_004072f7(param_1[1],'\x01');
    break;
  case 0x12:
    sVar4 = FUN_00418089(*(int **)((int)param_1 + 10),piVar6,param_1[1]);
    *(int *)((int)param_1 + 0x1a) = (int)sVar4;
    if (sVar4 == 0) {
      sVar4 = FUN_0041deda(piVar6 + 4);
      *(int *)((int)param_1 + 0x1a) = (int)sVar4;
      piVar6[5] = *(int *)(*(int *)piVar6[4] + 0x3e);
    }
    else {
      FUN_00415b80(param_1[1],piVar6);
    }
    break;
  case 0x13:
    FUN_0041de7b((int)piVar6);
    FUN_00417e13(piVar6);
    FUN_0041debd((int)piVar6);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x14:
    FUN_00418070(param_1);
    FUN_0041e0f7(param_1);
    FUN_0041e182((int)piVar6);
    break;
  case 0x18:
    FUN_00418954(param_1);
    if (piVar6[4] != 0) {
      piVar9 = (int *)((int)param_1 + 0x1a);
      iVar8 = FUN_00503542(piVar6[4]);
      *piVar9 = *piVar9 + iVar8;
      piVar6 = (int *)FUN_004f24a3((int *)piVar6[4]);
      if (piVar6 != (int *)0x0) {
        iVar8 = FUN_00503542((int)piVar6);
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00503542(*(int *)(*piVar6 + 4));
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00503542(*(int *)(*piVar6 + 8));
        *piVar9 = *piVar9 + iVar8;
        iVar8 = FUN_00503542(*(int *)(*piVar6 + 0x10));
        *piVar9 = *piVar9 + iVar8;
      }
    }
    break;
  case 0x1a:
    FUN_00406bb3((int)piVar6,7,(undefined4 *)((int)piVar6 + 0x26),(short *)&local_c);
    FUN_004dd934((short *)&local_c,-local_c._2_2_,-(short)local_c);
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar2 = local_c;
    puVar2[1] = local_8;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x21:
    piVar6 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar8 = FUN_0041e1d1(param_1[1],piVar6);
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x22:
    piVar6 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar7 = FUN_0041e360(param_1[1],piVar6);
      *(uint *)((int)param_1 + 0x1a) = uVar7;
    }
    break;
  case 0x23:
    FUN_00418954(param_1);
    break;
  case 0x24:
    FUN_00418954(param_1);
    break;
  case 0x25:
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82a)) {
      iVar8 = FUN_0041ea28(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x26:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar8 = FUN_0041f06e(*(int *)((int)param_1 + 10),param_1[1],(int)piVar6);
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
    break;
  case 0x2b:
    local_14 = **(undefined4 **)((int)param_1 + 10);
    local_10 = (*(undefined4 **)((int)param_1 + 10))[1];
    psVar1 = (short *)((int)piVar6 + 0x26);
    FUN_00406b23((int)piVar6,7,&local_14,(short *)&local_c);
    *(undefined4 *)psVar1 = local_c;
    *(undefined4 *)((int)piVar6 + 0x2a) = local_8;
    FUN_004f9e91(param_1[1],'\x01');
    if (*(char *)((int)piVar6 + 0x1b) != '\0') {
      *(undefined4 *)psVar1 = local_c;
      *(undefined4 *)((int)piVar6 + 0x2a) = local_8;
      FUN_004f9e4c((int)piVar6);
    }
    *(short *)((int)piVar6 + 0x2e) = *(short *)((int)piVar6 + 0x2a) - *psVar1;
    _DAT_0052d5aa = param_1[1];
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


