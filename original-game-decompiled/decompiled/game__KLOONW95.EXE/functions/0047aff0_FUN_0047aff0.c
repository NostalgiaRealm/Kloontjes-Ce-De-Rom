
/* ==== FUN_0047aff0 @ 0047aff0 ==== 
 * signature: undefined __stdcall FUN_0047aff0(int * param_1, undefined4 * param_2)
 * body: 0047aff0-0047b0e0
 */

void FUN_0047aff0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int local_20;
  int local_1c;
  int iStack_18;
  undefined *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  uVar3 = FUN_004ac824();
  if ((char)uVar3 == '\0') {
    local_c = *(int *)(*param_1 + 8);
    local_8 = FUN_004fba1e(0x24,0x10,local_c);
    if (local_8 == (int *)0x0) {
      FUN_004816f0(2);
    }
    else {
      if (0 < local_c) {
        iVar5 = 0;
        local_20 = local_c;
        do {
          piVar1 = (int *)(*param_1 + 0x14 + iVar5);
          local_1c = *piVar1;
          iStack_18 = piVar1[1];
          local_14 = (undefined *)piVar1[2];
          local_10 = (int *)piVar1[3];
          uVar4 = FUN_004796b1(&local_14);
          if ((char)uVar4 == '\0') {
            uVar4 = FUN_0047c0ad(&local_14);
            if ((char)uVar4 != '\0') {
              FUN_0047b0e1(local_10,&local_14);
            }
          }
          else {
            FUN_00477907(local_10,&local_14);
          }
          iVar5 = iVar5 + 0x10;
          FUN_0048262f(&local_1c);
          FUN_0048262f((int *)&local_14);
          piVar1 = (int *)(*local_8 + 4 + iVar5);
          *piVar1 = local_1c;
          piVar1[1] = iStack_18;
          piVar1[2] = (int)local_14;
          piVar1[3] = (int)local_10;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      puVar2 = (undefined4 *)*local_8;
      puVar2[1] = 0;
      *puVar2 = *(undefined4 *)*param_1;
      puVar2[2] = local_c;
      *param_2 = 6;
      param_2[1] = local_8;
    }
  }
  else {
    FUN_004816f0(2);
  }
  return;
}


