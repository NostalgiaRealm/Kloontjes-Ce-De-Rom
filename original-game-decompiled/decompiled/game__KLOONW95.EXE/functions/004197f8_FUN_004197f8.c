
/* ==== FUN_004197f8 @ 004197f8 ==== 
 * signature: undefined __stdcall FUN_004197f8(int * param_1)
 * body: 004197f8-00419928
 */

void FUN_004197f8(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  switch((short)param_1[2]) {
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x50494354;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x50494354;
    break;
  case 0x13:
    FUN_00417e57(param_1,*(uint **)(*param_1 + 0x14),0x50494354,1);
    break;
  case 0x14:
    FUN_00418070(param_1);
    uVar3 = FUN_00414f8f((int *)*param_1,0);
    if ((char)uVar3 != '\0') {
      FUN_00414fb9((int *)*param_1,0,'\0');
    }
    break;
  case 0x1a:
    if (*(int **)(*param_1 + 0x14) != (int *)0x0) {
      iVar4 = **(int **)(*param_1 + 0x14);
      puVar1 = *(undefined4 **)((int)param_1 + 0x16);
      uVar3 = *(undefined4 *)(iVar4 + 6);
      *puVar1 = *(undefined4 *)(iVar4 + 2);
      puVar1[1] = uVar3;
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
  default:
    FUN_00418954(param_1);
    break;
  case 0x21:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar4 = FUN_004196c2(param_1[1],piVar2);
      *(int *)((int)param_1 + 0x1a) = iVar4;
    }
    break;
  case 0x22:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) != -0x7ffbf445) &&
       (*(int *)((int)param_1 + 0x1a) != -0x7ffbf444)) {
      return;
    }
    iVar4 = FUN_0041975d(param_1[1],piVar2);
    goto LAB_00419919;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) != -0x7ffbf82b) {
      return;
    }
    iVar4 = FUN_0041978f(param_1[1],*(int **)((int)param_1 + 10));
LAB_00419919:
    *(int *)((int)param_1 + 0x1a) = iVar4;
  }
  return;
}


