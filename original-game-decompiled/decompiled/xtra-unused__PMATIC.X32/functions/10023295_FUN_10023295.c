
/* ==== FUN_10023295 @ 10023295 ==== 
 * signature: undefined __thiscall FUN_10023295(void * this, uint param_1, LONG param_2, LONG param_3)
 * body: 10023295-1002358f
 */

void __thiscall FUN_10023295(void *this,uint param_1,LONG param_2,LONG param_3)

{
  int iVar1;
  WPARAM local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  if (((((param_1 == 0x201) || (param_1 == 0x202)) || (param_1 == 0xa1)) || (param_1 == 0xa2)) ||
     (((0xff < param_1 && (param_1 < 0x109)) || ((0x103 < param_1 && (param_1 < 0x108)))))) {
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0x94))(1,1);
    ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    DAT_1002c1e8 = (**(code **)(iVar1 + 0x90))(param_2,param_3,0);
    DAT_1002bee0 = (void *)0x0;
    if (DAT_1002c1e8 != 0xffffffff) {
      DAT_1002bee0 = this;
    }
    ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
    iVar1 = FUN_100231a9(this,param_2,param_3,(int *)0x0);
    if (((-2 < iVar1) || (iVar1 == -5)) || (iVar1 == -3)) {
      SetTimer(*(HWND *)((int)this + 0x1c),1,200,(TIMERPROC)0x0);
      DAT_1002c1f4 = 1;
    }
    goto LAB_1002356c;
  }
  if (((param_1 != 0x200) && (param_1 != 0xa0)) && (param_1 != 0x113)) goto LAB_1002356c;
  iVar1 = FUN_100231a9(this,param_2,param_3,(int *)&local_8);
  if (-1 < iVar1) {
    if (DAT_1002c1f4 == 0) {
      if ((param_2 != DAT_1002c1f8) || (param_3 != DAT_1002c1fc)) {
        (**(code **)(*(int *)this + 0x94))(0,1);
        SetTimer(*(HWND *)((int)this + 0x1c),1,600,(TIMERPROC)0x0);
      }
    }
    else if (((param_1 == 0x113) && (param_2 == DAT_1002c1f8)) && (param_3 == DAT_1002c1fc)) {
      KillTimer(*(HWND *)((int)this + 0x1c),1);
      SetTimer(*(HWND *)((int)this + 0x1c),1,200,(TIMERPROC)0x0);
      FUN_10022f2b(this,param_2,param_3,local_8);
    }
    else if (DAT_1002c1e8 != local_8) {
      (**(code **)(*(int *)this + 0x94))(0,1);
      DAT_1002c1f4 = 1;
      KillTimer(*(HWND *)((int)this + 0x1c),1);
      SetTimer(*(HWND *)((int)this + 0x1c),1,0x32,(TIMERPROC)0x0);
    }
    goto LAB_1002356c;
  }
  if (iVar1 != -6) {
    if (iVar1 == -5) {
LAB_1002345e:
      iVar1 = *(int *)this;
      (**(code **)(iVar1 + 0x94))(0,0);
      ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
      DAT_1002c1e8 = (**(code **)(iVar1 + 0x90))(param_2,param_3,0);
      if (DAT_1002c1e8 == 0xffffffff) {
        DAT_1002bee0 = (void *)0x0;
      }
      ClientToScreen(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_2);
      goto LAB_1002356c;
    }
    if (iVar1 != -4) {
      if (iVar1 == -3) goto LAB_1002345e;
      if (iVar1 != -2) {
        if (iVar1 == -1) {
          (**(code **)(*(int *)this + 0x94))(1,DAT_1002c1f4 == 0);
          DAT_1002c1e8 = 0xffffffff;
          DAT_1002bee0 = (void *)0x0;
        }
        goto LAB_1002356c;
      }
    }
  }
  (**(code **)(*(int *)this + 0x94))(1,1);
  DAT_1002c1e8 = 0xffffffff;
  DAT_1002bee0 = (void *)0x0;
LAB_1002356c:
  DAT_1002c1f8 = param_2;
  DAT_1002c1fc = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002bfa0);
  return;
}


