
/* ==== FUN_1001a910 @ 1001a910 ==== 
 * signature: undefined4 __stdcall FUN_1001a910(HWND param_1, uint param_2, void * param_3, uint param_4)
 * body: 1001a910-1001aa34
 */

undefined4 FUN_1001a910(HWND param_1,uint param_2,void *param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  HWND pHVar4;
  
  if (param_1 == (HWND)0x0) {
    uVar1 = 0;
  }
  else if ((param_2 == 0x30) || (param_2 == 0x110)) {
    uVar1 = FUN_1001bf0e(param_1,param_2,param_3,param_4);
  }
  else if ((param_2 == DAT_1002bef0) || ((param_2 == 0x111 && ((short)param_3 == 0x40e)))) {
    SendMessageA(param_1,0x111,0xe145,0);
    uVar1 = 1;
  }
  else if (param_2 < 0xc000) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_1001ca6c(param_1);
    if (piVar2 == (int *)0x0) {
      uVar3 = GetWindowLongA(param_1,-0x10);
      if ((uVar3 & 0x40000000) != 0) {
        pHVar4 = GetParent(param_1);
        piVar2 = (int *)FUN_1001ca6c(pHVar4);
      }
    }
    if (param_2 == DAT_1002beec) {
      uVar1 = (**(code **)(*piVar2 + 0x84))(param_4);
    }
    else if (param_2 == DAT_1002bef8) {
      uVar1 = (**(code **)(*piVar2 + 0x88))();
    }
    else if (param_2 == DAT_1002befc) {
      (**(code **)(*piVar2 + 0x8c))(param_3,param_4 & 0xffff,param_4 >> 0x10);
      uVar1 = 0;
    }
    else if (param_2 == DAT_1002bef4) {
      uVar1 = (**(code **)(*piVar2 + 0x84))();
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


