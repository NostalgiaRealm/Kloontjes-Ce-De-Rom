
/* ==== FUN_1001679c @ 1001679c ==== 
 * signature: undefined4 __thiscall FUN_1001679c(void * this, int param_1, tagMSG * param_2)
 * body: 1001679c-10016926
 */

undefined4 __thiscall FUN_1001679c(void *this,int param_1,tagMSG *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  LPVOID pvVar4;
  BOOL BVar5;
  int iVar6;
  int local_24 [7];
  int *local_8;
  
  if (param_2 != (tagMSG *)0x0) {
    local_8 = this;
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      piVar1 = (int *)FUN_10013a88(param_2->hwnd);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x6c))(), iVar2 != 0)) {
        iVar2 = FUN_1001648c();
        if (iVar2 == 0) {
          local_24[0] = 0;
        }
        else {
          piVar3 = (int *)FUN_1001648c();
          local_24[0] = (**(code **)(*piVar3 + 0x4c))();
        }
        if ((((local_24[0] != 0) && (iVar2 = FUN_10015a37((int)piVar1), iVar2 != 0)) &&
            (piVar1 = FUN_1001508d(piVar1), piVar1[0x11] != 0)) &&
           (((param_2->message == 0x100 && (param_2->wParam == 0xd)) || (param_2->message == 0x202))
           )) {
          SendMessageA(*(HWND *)(local_24[0] + 0x1c),0x111,0xe145,0);
          return 1;
        }
      }
    }
    iVar6 = 0;
    iVar2 = FUN_1001648c();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_1001648c();
      iVar6 = (**(code **)(*piVar1 + 0x4c))();
    }
    if ((iVar6 != 0) && (iVar2 = IsHelpKey(param_2), iVar2 != 0)) {
      SendMessageA(*(HWND *)(iVar6 + 0x1c),0x111,0xe145,0);
      return 1;
    }
    if ((((param_1 == 0) && (local_8[8] != 0)) && (0xff < param_2->message)) &&
       ((param_2->message < 0x109 && (pvVar4 = FUN_1001ead4(), *(int *)((int)pvVar4 + 4) == 0)))) {
      *(undefined4 *)((int)pvVar4 + 4) = 1;
      piVar1 = local_24;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar1 = (int)param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        piVar1 = piVar1 + 1;
      }
      BVar5 = IsWindowEnabled(*(HWND *)(local_8[8] + 0x1c));
      if ((BVar5 != 0) && (iVar2 = (**(code **)(*local_8 + 0x38))(local_24), iVar2 != 0)) {
        *(undefined4 *)((int)pvVar4 + 4) = 0;
        return 1;
      }
      *(undefined4 *)((int)pvVar4 + 4) = 0;
    }
  }
  return 0;
}


