
/* ==== FUN_00420d9f @ 00420d9f ==== 
 * signature: undefined __stdcall FUN_00420d9f(int * param_1)
 * body: 00420d9f-00420ed2
 */

void FUN_00420d9f(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_0042167f(param_1);
    break;
  case 1:
    iVar1 = FUN_0042182d(param_1);
    *(int *)((int)param_1 + 0x1a) = iVar1;
    break;
  case 2:
    FUN_00421898(param_1);
    break;
  case 3:
    FUN_0042126f(param_1,*(int **)((int)param_1 + 10));
    break;
  case 4:
    FUN_00421372(param_1,*(int **)((int)param_1 + 10));
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 10:
    FUN_0041fab7(param_1);
    break;
  case 0xb:
    FUN_004214ba(param_1);
    break;
  case 0xc:
    FUN_004176d1(param_1,0x10);
    break;
  case 0xd:
    FUN_00421575((int)param_1);
    break;
  case 0xe:
    FUN_00421590((int)param_1);
    break;
  case 0xf:
    FUN_00421094(param_1);
    break;
  case 0x10:
    FUN_0042159e(param_1);
    break;
  case 0x11:
    FUN_00420ff6(param_1);
    break;
  case 0x15:
    FUN_0042148b(param_1);
    break;
  case 0x16:
    FUN_00421451(param_1);
    break;
  case 0x18:
    FUN_004215f5(param_1);
    break;
  case 0x19:
    FUN_00421248(param_1);
    break;
  case 0x1a:
    FUN_0042152c(param_1);
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar1 = FUN_0042199c(param_1);
      *(int *)((int)param_1 + 0x1a) = iVar1;
    }
    break;
  case 0x26:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar1 = FUN_004219ce(param_1);
      *(int *)((int)param_1 + 0x1a) = iVar1;
    }
    break;
  case 0x2d:
    uVar2 = FUN_004219ee(param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar2;
    break;
  case 0x2e:
    FUN_00421a02(param_1);
    break;
  case 0x2f:
    FUN_00421a34(param_1);
  }
  return;
}


