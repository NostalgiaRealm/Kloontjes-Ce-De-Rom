
/* ==== FUN_0044395a @ 0044395a ==== 
 * signature: undefined __stdcall FUN_0044395a(int * param_1, int param_2, int param_3)
 * body: 0044395a-00443a7d
 */

void FUN_0044395a(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x36);
  iVar1 = *(int *)(iVar2 + 0x3a);
  if (iVar3 != 0) {
    if (param_2 == 0) {
      iVar2 = FUN_00444183(iVar3,param_3);
      iVar3 = FUN_005041b6();
      if (iVar1 != 0) {
        *(undefined1 *)(*param_1 + 0x5b) = 1;
        iVar1 = *param_1;
        *(int *)(iVar1 + 0x5c) = iVar2;
        *(undefined4 *)(iVar1 + 0x60) = 0;
        *(int *)(iVar1 + 100) = iVar3;
        *(undefined4 *)(iVar1 + 0x68) = 0;
      }
      FUN_00442540(param_1,(iVar2 * 1000) / iVar3,'\x01');
    }
    else if (param_2 == 1) {
      if (*(int *)(iVar2 + 0x12) != param_3) {
        FUN_00504594();
      }
      if (iVar1 != 0) {
        if ((0 < param_3) && (param_3 < 0x106)) {
          param_3 = 0x106;
        }
        FUN_00504594();
      }
      *(int *)(*param_1 + 0x12) = param_3;
    }
    else if (param_2 == 2) {
      FUN_004441fb(param_1,iVar3,param_3);
    }
    else if (param_2 == 3) {
      FUN_0044428a(param_1,iVar3,param_3);
    }
    else if (param_2 == 4) {
      FUN_00444aa4(param_1);
    }
    iVar2 = *param_1;
    uVar4 = FUN_00504308();
    *(undefined4 *)(iVar2 + 0x4e) = uVar4;
    *(undefined1 *)(*param_1 + 0x5a) = 0;
  }
  return;
}


