
/* ==== FUN_00419c2b @ 00419c2b ==== 
 * signature: undefined __stdcall FUN_00419c2b(int * param_1)
 * body: 00419c2b-00419d90
 */

void FUN_00419c2b(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint local_18 [6];
  
  iVar2 = *param_1;
  switch((short)param_1[2]) {
  case 3:
    piVar3 = (int *)(iVar2 + 0x14);
    FUN_00418954(param_1);
    if (*piVar3 != 0) {
      FUN_004a7d82(*piVar3);
      FUN_00419a45(piVar3);
      FUN_004a304d((int *)*piVar3);
    }
    break;
  case 4:
    FUN_0041775e(iVar2,0xd,local_18,0);
    FUN_00419979(*(int **)((int)param_1 + 10),local_18[0],*(int *)(iVar2 + 4),
                 *(int **)(iVar2 + 0x14));
    FUN_004176d1(param_1,7);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
    piVar3 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar3 = 0x434c5554;
    sVar1 = 1;
    if (*(int *)((int)param_1 + 0x16) == 0) {
      *(undefined4 *)(*piVar3 + 4) = 0x6564694d;
      sVar1 = 2;
    }
    *(undefined4 *)(*piVar3 + sVar1 * 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x434c5554;
    break;
  case 0x11:
    FUN_00418056(param_1);
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_00419ac7(iVar2);
    }
    break;
  case 0x13:
    FUN_00417e57(param_1,*(uint **)(iVar2 + 0x14),0x434c5554,1);
    break;
  case 0x14:
    FUN_00418070(param_1);
    FUN_00419ac7(iVar2);
    break;
  case 0x21:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar2 = FUN_00419b25(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar2;
    }
    break;
  case 0x22:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar2 = FUN_00419b99(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar2;
    }
  }
  return;
}


