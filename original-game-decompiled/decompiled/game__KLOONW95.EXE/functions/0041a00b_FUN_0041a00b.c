
/* ==== FUN_0041a00b @ 0041a00b ==== 
 * signature: undefined __stdcall FUN_0041a00b(int * param_1)
 * body: 0041a00b-0041a148
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a00b(int *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_44 [6];
  undefined1 local_2c [40];
  
  switch((short)param_1[2]) {
  case 0:
    iVar3 = *param_1;
    sVar2 = *(size_t *)((int)param_1 + 0x16);
    if (0x11 < (int)sVar2) {
      sVar2 = 0x11;
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),(void *)(iVar3 + 0x18),sVar2);
    FUN_00419e71(iVar3);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x11;
    break;
  case 2:
    puVar4 = (undefined4 *)*param_1;
    puVar5 = local_44;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00419e71((int)local_44);
    DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_2c,0x11);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 8:
  case 10:
  case 0xc:
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53484150;
    break;
  case 0x11:
    FUN_00418954(param_1);
    *(undefined2 *)(*param_1 + 0x18) = 1;
    break;
  case 0x13:
    FUN_00419def(param_1);
    break;
  case 0x14:
    FUN_00419e2f(param_1);
    break;
  case 0x1a:
    puVar4 = *(undefined4 **)((int)param_1 + 0x16);
    uVar1 = *(undefined4 *)(*param_1 + 0x1e);
    *puVar4 = *(undefined4 *)(*param_1 + 0x1a);
    puVar4[1] = uVar1;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar3 = FUN_00419ece(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar3;
    }
    break;
  case 0x2b:
    uVar1 = (*(undefined4 **)((int)param_1 + 10))[1];
    iVar3 = *param_1;
    *(undefined4 *)(iVar3 + 0x1a) = **(undefined4 **)((int)param_1 + 10);
    *(undefined4 *)(iVar3 + 0x1e) = uVar1;
    _DAT_0052d5aa = param_1[1];
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


