
/* ==== FUN_10003ff0 @ 10003ff0 ==== 
 * signature: int __stdcall FUN_10003ff0(int param_1, undefined4 * param_2)
 * body: 10003ff0-1000416f
 */

int FUN_10003ff0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  short sVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004170;
  *unaff_FS_OFFSET = &local_10;
  iVar7 = 0;
  local_14 = (int *)0x0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1000b070,&local_14);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    if (param_2[5] == iVar2) {
      *(undefined4 *)(param_1 + 0x1c) = param_2[1];
      *(undefined4 *)(param_1 + 0x18) = *param_2;
      *(undefined4 *)(param_1 + 0x24) = param_2[3];
      *(undefined4 *)(param_1 + 0x20) = param_2[2];
      *(undefined4 *)(param_1 + 0x28) = param_2[4];
      *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 6);
      *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)((int)param_2 + 0x1a);
      *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 7);
      if ((iVar2 == 2) || (iVar2 == 3)) {
        sVar6 = 0;
        iVar2 = param_2[8];
        *(int *)(param_1 + 0x38) = iVar2;
        *(undefined4 *)(param_1 + 0x3c) = param_2[9];
        if (0 < iVar2) {
          do {
            iVar2 = (int)sVar6;
            sVar6 = sVar6 + 1;
            iVar3 = iVar2 * 8;
            *(undefined2 *)(iVar3 + 0x42 + param_1) = *(undefined2 *)(iVar3 + 0x2a + (int)param_2);
            *(undefined2 *)(iVar3 + 0x44 + param_1) = *(undefined2 *)(param_2 + iVar2 * 2 + 0xb);
            *(undefined2 *)(iVar3 + 0x46 + param_1) = *(undefined2 *)(iVar3 + 0x2e + (int)param_2);
          } while ((int)sVar6 < *(int *)(param_1 + 0x38));
        }
      }
      pvVar4 = operator_new(0x218);
      local_8 = 0;
      piVar5 = (int *)0x0;
      if (pvVar4 != (void *)0x0) {
        piVar5 = FUN_10001db0(pvVar4,(undefined4 *)(param_1 + 0x18),local_14,
                              *(int **)(param_1 + 0x14),*(int *)(*(int *)(param_1 + 4) + 0x18));
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0x844) = piVar5;
      if (piVar5 == (int *)0x0) {
        iVar2 = -0x7ffbfffe;
      }
      else {
        iVar2 = FUN_10002080(piVar5);
        if (iVar2 == 0) goto LAB_1000414c;
      }
    }
    else {
      iVar2 = -0x7ffbffff;
    }
  }
  pvVar4 = *(void **)(param_1 + 0x844);
  iVar7 = iVar2;
  if (pvVar4 != (void *)0x0) {
    FUN_10002000((int)pvVar4);
    FUN_100050a0(pvVar4);
    *(undefined4 *)(param_1 + 0x844) = 0;
  }
LAB_1000414c:
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  *unaff_FS_OFFSET = local_10;
  return iVar7;
}


