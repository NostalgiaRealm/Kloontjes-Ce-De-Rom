
/* ==== FUN_10010890 @ 10010890 ==== 
 * signature: int __stdcall FUN_10010890(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5, undefined4 * param_6)
 * body: 10010890-10010a7b
 */

int FUN_10010890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,undefined4 *param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  iVar5 = 0;
  piVar1 = *(int **)(param_1[1] + 0xc);
  *param_6 = 0;
  piVar4 = (int *)(**(code **)(**(int **)(param_1[1] + 8) + 0x10))(*(int **)(param_1[1] + 8));
  if (piVar4 == (int *)0x0) {
    iVar6 = -0x7ffbfffe;
  }
  else {
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    puStack_c = (undefined1 *)0x0;
    puStack_8 = (undefined1 *)0x0;
    puStack_30 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    uStack_24 = param_4;
    for (puVar2 = *(undefined4 **)(param_1[1] + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_1000f780((int)puVar2,(int *)&puStack_30);
    }
    if (0 < iStack_20) {
      iStack_20 = iStack_20 + 4;
    }
    if (0 < iStack_1c) {
      iStack_1c = iStack_1c + 4;
    }
    if (0 < iStack_18) {
      iStack_18 = iStack_18 + 2;
    }
    if (0 < iStack_14) {
      iStack_14 = iStack_14 + 2;
    }
    iVar5 = (**(code **)(*piVar1 + 0xc))
                      (piVar1,iStack_1c + iStack_18 + iStack_14 + 0x20 + iStack_20);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
    }
    else {
      *(int *)(iVar5 + 0xc) = iVar5 + 0x1e;
      *(int *)(iVar5 + 0x10) = iVar5 + iStack_20 + 0x1e;
      puStack_c = (undefined1 *)(iVar5 + 0x1e + iStack_20 + iStack_1c);
      *(undefined1 **)(iVar5 + 0x14) = puStack_c;
      puStack_8 = (undefined1 *)(iVar5 + 0x1e + iStack_20 + iStack_1c + iStack_18);
      *(undefined1 **)(iVar5 + 0x18) = puStack_8;
      if (iStack_14 < 1) {
        puStack_8 = (undefined1 *)0x0;
      }
      iStack_10 = iVar5;
      for (puVar2 = *(undefined4 **)(param_1[1] + 0x20); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)*puVar2) {
        FUN_1000f780((int)puVar2,(int *)&puStack_30);
      }
      if (puStack_c != (undefined1 *)0x0) {
        *puStack_c = 0;
        puStack_c[1] = 0;
        puStack_c = puStack_c + 2;
      }
      if (puStack_8 != (undefined1 *)0x0) {
        *puStack_8 = 0;
        puStack_8[1] = 0;
        puStack_8 = puStack_8 + 2;
      }
      iVar6 = (**(code **)*param_1)(param_1,&DAT_1001b4e8,param_5);
      if (iVar6 == 0) {
        *(int *)(*param_5 + 0xc) = iVar5;
        goto LAB_10010a5d;
      }
    }
  }
  piVar3 = (int *)*param_5;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  unaff_EBX = iVar6;
  if (iVar5 != 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,iVar5);
  }
LAB_10010a5d:
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return unaff_EBX;
}


