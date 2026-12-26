
/* ==== FUN_1608_8232 @ 1608:8232 ==== 
 * signature: undefined __stdcall16far FUN_1608_8232(long * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1608:8232-1608:826a;1608:826c-1608:8298;1608:829a-1608:8306;1608:8308-1608:83b8;1608:83ba-1608:8410;1608:8412-1608:844e
 */

void __stdcall16far
FUN_1608_8232(long *param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if ((*param_1 == 6) || (*param_1 == 0)) {
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar2 = param_4 + 0x18;
    }
    else {
      iVar2 = param_4 + 0xfa8;
    }
    *(undefined1 *)(iVar2 + 8) = (char)plVar1[2];
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar2 = param_4 + 0x18;
    }
    else {
      iVar2 = param_4 + 0xfa8;
    }
    *(long *)(iVar2 + 4) = plVar1[3];
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      plVar3 = (long *)(param_4 + 0x18);
    }
    else {
      plVar3 = (long *)(param_4 + 0xfa8);
    }
    *plVar3 = plVar1[1];
    if (plVar1[3] != 0) {
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        piVar4 = (int *)*(undefined2 *)(param_4 + 8);
        iVar2 = *(int *)(param_4 + 10);
      }
      else {
        piVar4 = (int *)*(undefined2 *)(param_4 + 0xc);
        iVar2 = *(int *)(param_4 + 0xe);
      }
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar5 = param_4 + 0x18;
      }
      else {
        iVar5 = param_4 + 0xfa8;
      }
      lVar7 = FUN_1610_eff7((uint)*(undefined4 *)(iVar5 + 4),
                            (int)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10),piVar4,iVar2);
      if ((-1 < lVar7) && (((int)((ulong)lVar7 >> 0x10) != 0 || ((int)lVar7 != 0)))) {
        if (*(int *)((int)plVar1 + 6) != 0) {
          if (*(char *)(param_4 + 0x5f2b) == '\0') {
            piVar4 = (int *)*(undefined2 *)(param_4 + 8);
            iVar2 = *(int *)(param_4 + 10);
          }
          else {
            piVar4 = (int *)*(undefined2 *)(param_4 + 0xc);
            iVar2 = *(int *)(param_4 + 0xe);
          }
          if (*(char *)(param_4 + 0x5f2b) == '\0') {
            iVar5 = param_4 + 0x18;
          }
          else {
            iVar5 = param_4 + 0xfa8;
          }
          FUN_1610_f3b6((int)plVar1[1],(int)((ulong)plVar1[1] >> 0x10),0,0,
                        (uint)*(undefined4 *)(iVar5 + 4),
                        (int)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10),piVar4,iVar2);
          return;
        }
        if (*(char *)(param_4 + 0x5f2b) == '\0') {
          piVar4 = (int *)*(undefined2 *)(param_4 + 8);
          iVar2 = *(int *)(param_4 + 10);
        }
        else {
          piVar4 = (int *)*(undefined2 *)(param_4 + 0xc);
          iVar2 = *(int *)(param_4 + 0xe);
        }
        if (*(char *)(param_4 + 0x5f2b) == '\0') {
          iVar5 = param_4 + 0x18;
        }
        else {
          iVar5 = param_4 + 0xfa8;
        }
        FUN_1610_f104((uint)*(undefined4 *)(iVar5 + 4),
                      (int)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10),piVar4,iVar2);
        return;
      }
      if (*(int *)((int)plVar1 + 6) != 0) {
        if (*(char *)(param_4 + 0x5f2b) == '\0') {
          piVar4 = (int *)*(undefined2 *)(param_4 + 8);
          iVar2 = *(int *)(param_4 + 10);
        }
        else {
          piVar4 = (int *)*(undefined2 *)(param_4 + 0xc);
          iVar2 = *(int *)(param_4 + 0xe);
        }
        if (*(char *)(param_4 + 0x5f2b) == '\0') {
          iVar5 = param_4 + 0x18;
        }
        else {
          iVar5 = param_4 + 0xfa8;
        }
        FUN_1610_fb7c((int)plVar1[1],(int)((ulong)plVar1[1] >> 0x10),
                      (uint)*(undefined4 *)(iVar5 + 4),
                      (int)((ulong)*(undefined4 *)(iVar5 + 4) >> 0x10),piVar4,iVar2);
      }
    }
  }
  return;
}


