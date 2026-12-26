
/* ==== FUN_00413538 @ 00413538 ==== 
 * signature: undefined __stdcall FUN_00413538(int * param_1)
 * body: 00413538-004136df
 */

void FUN_00413538(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    FUN_00413a9b(param_1);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xc;
    break;
  case 2:
    FUN_00413acc(param_1);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 5:
  case 8:
    cVar3 = FUN_00414b16(piVar1);
    if (cVar3 == '\0') {
      FUN_00418954(param_1);
    }
    else {
      FUN_00413949(param_1);
    }
    break;
  case 9:
    cVar3 = FUN_00414b16(piVar1);
    if (cVar3 != '\0') {
      if ((*(byte *)(piVar1 + 3) & 4) != 0) {
        FUN_00413b0a(param_1);
      }
      FUN_00415629(param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
  case 0xe:
    FUN_00413794(param_1);
    break;
  case 0x10:
    uVar4 = FUN_00413b2f((int)piVar1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    FUN_00418954(param_1);
    break;
  case 0x11:
    FUN_00413b8e((int)piVar1);
    FUN_00418056(param_1);
    break;
  case 0x12:
    FUN_004138b8(param_1);
    break;
  case 0x13:
    FUN_004137e2(param_1);
    break;
  case 0x14:
    FUN_00413815(param_1);
    break;
  case 0x18:
    FUN_004138d4(param_1);
    break;
  case 0x19:
    uVar4 = FUN_00418f8a((short *)(piVar1 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    break;
  case 0x1a:
    iVar5 = piVar1[7];
    piVar2 = *(int **)((int)param_1 + 0x16);
    *piVar2 = piVar1[6];
    piVar2[1] = iVar5;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x25:
    FUN_00419206(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_00413086(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x26:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar5 = FUN_00413482(param_1[1],*(int *)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x2e:
    sStack_6 = (short)((uint)piVar1[7] >> 0x10);
    sStack_a = (short)((uint)piVar1[6] >> 0x10);
    local_c = (short)piVar1[6];
    local_8 = (short)piVar1[7];
    piVar1 = *(int **)((int)param_1 + 10);
    *piVar1 = ((int)local_8 - (int)local_c) / 2;
    piVar1[1] = ((int)sStack_6 - (int)sStack_a) / 2;
  }
  return;
}


