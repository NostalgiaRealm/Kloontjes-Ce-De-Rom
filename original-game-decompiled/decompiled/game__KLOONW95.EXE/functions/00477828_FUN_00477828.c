
/* ==== FUN_00477828 @ 00477828 ==== 
 * signature: undefined __stdcall FUN_00477828(int * param_1, undefined4 * param_2)
 * body: 00477828-00477906
 */

void FUN_00477828(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int local_14;
  int local_10;
  undefined *local_c;
  int *local_8;
  
  uVar3 = FUN_004ac824();
  if ((char)uVar3 == '\0') {
    iVar1 = *(int *)(*param_1 + 8);
    piVar4 = FUN_004fba1e(0x1c,8,iVar1);
    if (piVar4 == (int *)0x0) {
      FUN_004816f0(2);
    }
    else {
      if (0 < iVar1) {
        local_10 = 0;
        local_14 = iVar1;
        do {
          local_c = *(undefined **)(*param_1 + local_10 + 0x14);
          local_8 = *(int **)(*param_1 + local_10 + 0x18);
          uVar5 = FUN_004796b1(&local_c);
          if ((char)uVar5 == '\0') {
            uVar5 = FUN_0047c0ad(&local_c);
            if ((char)uVar5 != '\0') {
              FUN_0047b0e1(local_8,&local_c);
            }
          }
          else {
            FUN_00477907(local_8,&local_c);
          }
          FUN_0048262f((int *)&local_c);
          iVar6 = *piVar4 + local_10;
          local_10 = local_10 + 8;
          local_14 = local_14 + -1;
          *(undefined **)(iVar6 + 0x14) = local_c;
          *(int **)(iVar6 + 0x18) = local_8;
        } while (local_14 != 0);
      }
      puVar2 = (undefined4 *)*piVar4;
      puVar2[1] = 0;
      *puVar2 = *(undefined4 *)*param_1;
      puVar2[2] = iVar1;
      *param_2 = 6;
      param_2[1] = piVar4;
    }
  }
  else {
    FUN_004816f0(2);
  }
  return;
}


