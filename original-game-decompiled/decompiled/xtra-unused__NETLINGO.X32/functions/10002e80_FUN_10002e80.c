
/* ==== FUN_10002e80 @ 10002e80 ==== 
 * signature: int __stdcall FUN_10002e80(int * param_1)
 * body: 10002e80-10002f88
 */

int FUN_10002e80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  int *piStack_2c;
  undefined1 *puStack_28;
  int local_18 [5];
  int iStack_4;
  
  puStack_28 = (undefined1 *)local_18;
  piStack_2c = (int *)&DAT_100134d0;
  iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))(*(undefined4 **)(param_1[1] + 8));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&stack0xffffffe0);
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x20))
                        (*(int **)(param_1[1] + 0x24),s_safePlayer_10015cc8,&stack0xffffffe4);
      if ((iVar2 == 0) &&
         (iVar2 = (**(code **)(*piStack_2c + 0xc))(piStack_2c,puStack_28,&stack0xffffffe0),
         iVar2 == 0)) {
        iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x34))
                          (*(int **)(param_1[1] + 0x24),&stack0xffffffe0,&stack0xffffffdc);
        iVar3 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x30))
                          (*(int **)(param_1[1] + 0x24),&piStack_2c);
        if (iVar2 == 0) {
          iVar2 = iVar3;
        }
      }
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if (local_18[0] != 0) {
        iVar2 = -0x7ffbffeb;
      }
    }
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf81e;
    if (1 < *(int *)(iStack_4 + 0x14)) {
      iVar2 = thunk_FUN_10005270(param_1,iStack_4,5);
    }
    if (iVar2 == 0) {
      piVar1 = *(int **)(param_1[1] + 0x24);
      (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,iStack_4 + 0xc);
    }
  }
  return iVar2;
}


