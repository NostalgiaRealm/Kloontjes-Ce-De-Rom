
/* ==== FUN_004e2682 @ 004e2682 ==== 
 * signature: bool __fastcall FUN_004e2682(void * param_1)
 * body: 004e2682-004e2739
 */

bool __fastcall FUN_004e2682(void *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x34);
  puVar2 = (uint *)((int)param_1 + 0x3c);
  *puVar1 = 0;
  if (*puVar2 != 0) {
    FUN_0050bb60(*puVar2);
    *puVar2 = 0;
  }
  piVar3 = (int *)((int)param_1 + 0x28);
  while (*(int *)(*piVar3 + 0x28) != 0) {
    iVar6 = *(int *)(*piVar3 + 0x14);
    if (iVar6 == 0) {
      return false;
    }
    *piVar3 = iVar6;
  }
  piVar4 = (int *)*piVar3;
  if (piVar4[4] == *piVar4) {
    if (piVar4[5] == 0) {
      return false;
    }
    *piVar3 = piVar4[5];
  }
  piVar4 = (int *)*piVar3;
  uVar5 = *(uint *)((int)param_1 + 0x44);
  if ((uint)(*piVar4 - piVar4[4]) < uVar5) {
    if (*puVar2 == 0) {
      uVar5 = FUN_0050bb40(uVar5);
      *puVar2 = uVar5;
    }
    if (*(int *)(*piVar3 + 8) != 0) goto LAB_004e271d;
    if (*(int *)(*piVar3 + 0x14) == 0) {
      *puVar1 = 1;
      goto LAB_004e271d;
    }
  }
  else if (((*piVar4 - piVar4[4] != uVar5) || (piVar4[2] != 0)) ||
          (iVar6 = piVar4[5], *puVar1 = 1, iVar6 == 0)) goto LAB_004e271d;
  *puVar1 = 0;
LAB_004e271d:
  *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x44);
  iVar6 = FUN_004e273a(param_1,*(uint *)((int)param_1 + 0x44));
  return (bool)('\x01' - (iVar6 == 0));
}


