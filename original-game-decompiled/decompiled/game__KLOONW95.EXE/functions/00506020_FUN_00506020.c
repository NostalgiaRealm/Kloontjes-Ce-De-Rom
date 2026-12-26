
/* ==== FUN_00506020 @ 00506020 ==== 
 * signature: undefined1 __cdecl FUN_00506020(undefined4 * param_1, undefined4 * param_2, int * param_3)
 * body: 00506020-005061e6
 */

undefined1 __cdecl FUN_00506020(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_a;
  undefined4 *local_8;
  int local_4;
  
  local_a = 0;
  iVar5 = FUN_00504780((int *)(param_2[1] + 0x14),&DAT_00523678);
  if (*(int *)(param_2[1] + 0x10) != 0) {
    local_4 = 0x3fd;
    local_8 = param_1;
    do {
      puVar8 = (undefined4 *)0x0;
      for (puVar9 = (undefined4 *)*local_8; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)*puVar9) {
        piVar1 = puVar9 + 1;
        if ((((int *)*piVar1)[4] != 0) &&
           (iVar6 = FUN_00504780((int *)*piVar1,(int *)param_2[1]), iVar6 != 0)) {
          iVar6 = *(int *)(*piVar1 + 0x10);
          if (*(int *)(param_2[1] + 0x10) < iVar6) {
            (**(code **)(*param_3 + 0x10))(param_3,param_2);
            return local_a;
          }
          if (iVar6 < *(int *)(param_2[1] + 0x10)) {
            if (puVar8 == (undefined4 *)0x0) {
              *local_8 = *puVar9;
            }
            else {
              *puVar8 = *puVar9;
            }
            (**(code **)(*param_3 + 0x10))(param_3,puVar9);
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)*local_8;
            }
            puVar9 = puVar8;
            if (puVar8 == (undefined4 *)0x0) break;
          }
          else if (((iVar5 != 0) &&
                   (iVar6 = FUN_00504780((int *)(*piVar1 + 0x14),&DAT_00523678), iVar6 != 0)) &&
                  (*(int *)(param_2[1] + 0x24) == *(int *)(*piVar1 + 0x24))) {
            local_a = 1;
          }
        }
        puVar8 = puVar9;
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  puVar8 = param_1 + (uint)(((int *)param_2[1])[5] + *(int *)param_2[1]) % 0x3fd;
  puVar9 = (undefined4 *)*puVar8;
  do {
    puVar7 = param_2;
    if (puVar9 == (undefined4 *)0x0) {
LAB_005061d1:
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar8;
        *puVar8 = puVar7;
      }
      return local_a;
    }
    iVar5 = FUN_00504780((int *)param_2[1],(int *)puVar9[1]);
    if ((iVar5 != 0) &&
       (iVar5 = FUN_00504780((int *)(param_2[1] + 0x14),(int *)(puVar9[1] + 0x14)), iVar5 != 0)) {
      iVar5 = *(int *)(param_2[1] + 0x10);
      iVar6 = *(int *)(puVar9[1] + 0x10);
      if (iVar6 <= iVar5) {
        iVar2 = *(int *)(param_2[1] + 0x24);
        iVar3 = *(int *)(puVar9[1] + 0x24);
        if (iVar3 <= iVar2) {
          if (((iVar5 != 0) && (iVar5 == iVar6)) && ((iVar2 != 0 && (iVar2 == iVar3)))) {
            local_a = 1;
          }
          uVar4 = *puVar9;
          *param_2 = uVar4;
          *puVar9 = uVar4;
          puVar9[1] = param_2[1];
          puVar9[2] = param_2[2];
        }
      }
      puVar7 = (undefined4 *)0x0;
      (**(code **)(*param_3 + 0x10))(param_3,param_2);
      goto LAB_005061d1;
    }
    puVar9 = (undefined4 *)*puVar9;
  } while( true );
}


