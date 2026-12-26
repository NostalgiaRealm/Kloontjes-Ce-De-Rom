
/* ==== FUN_004783c2 @ 004783c2 ==== 
 * signature: undefined __stdcall FUN_004783c2(void)
 * body: 004783c2-00478467
 */

void FUN_004783c2(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int *local_8;
  
  iVar6 = (int)(short)DAT_00534982;
  piVar2 = FUN_004fba1e(0x1c,8,iVar6);
  if (piVar2 == (int *)0x0) {
    FUN_004816f0(2);
  }
  else {
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        piVar3 = (int *)((iVar5 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a);
        local_c = *piVar3;
        local_8 = (int *)piVar3[1];
        FUN_0048262f(&local_c);
        iVar4 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + *piVar2;
        *(int *)(iVar4 + 0x14) = local_c;
        *(int **)(iVar4 + 0x18) = local_8;
      } while (iVar5 < iVar6);
    }
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = 1;
    *puVar1 = &PTR_FUN_00529180;
    puVar1[2] = iVar6;
    local_c = 6;
    local_8 = piVar2;
    FUN_00482f0c(&local_c);
  }
  return;
}


