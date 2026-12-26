
/* ==== FUN_1000f87a @ 1000f87a ==== 
 * signature: undefined4 __thiscall FUN_1000f87a(void * this, int param_1, tagMSG * param_2)
 * body: 1000f87a-1000fa0a
 */

undefined4 __thiscall FUN_1000f87a(void *this,int param_1,tagMSG *param_2)

{
  CWnd *this_00;
  CFrameWnd *pCVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_24 [7];
  _AFX_THREAD_STATE *local_8;
  
  if (param_2 != (tagMSG *)0x0) {
    if (param_1 != 0) {
      if (param_1 != 2) {
        return 0;
      }
      this_00 = CWnd::FromHandle(param_2->hwnd);
      if ((((this_00 != (CWnd *)0x0) &&
           (pCVar1 = CWnd::GetTopLevelFrame(this_00), pCVar1 != (CFrameWnd *)0x0)) &&
          (iVar2 = FUN_1000dc24((int)pCVar1), iVar2 != 0)) && (*(int *)(pCVar1 + 0x50) != 0)) {
        iVar2 = FUN_1000f49d();
        iVar3 = 0;
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_1000f49d();
          iVar3 = (**(code **)(*piVar4 + 0x78))();
        }
        if ((*(int *)((int)this + 0x1c) != 0) &&
           (((param_2->message == 0x100 && (param_2->wParam == 0xd)) || (param_2->message == 0x202))
           )) {
          SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
          return 1;
        }
      }
    }
    iVar3 = 0;
    iVar2 = FUN_1000f49d();
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_1000f49d();
      iVar3 = (**(code **)(*piVar4 + 0x78))();
    }
    if (((DAT_1001d118 < 0x333) && (iVar3 != 0)) && (iVar2 = IsHelpKey(param_2), iVar2 != 0)) {
      SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
      return 1;
    }
    if ((((param_1 == 0) && (*(int *)((int)this + 0x20) != 0)) && (0xff < param_2->message)) &&
       ((param_2->message < 0x109 && (local_8 = AfxGetThreadState(), *(int *)(local_8 + 0xc0) == 0))
       )) {
      *(undefined4 *)(local_8 + 0xc0) = 1;
      puVar5 = local_24;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = param_2->hwnd;
        param_2 = (tagMSG *)&param_2->message;
        puVar5 = puVar5 + 1;
      }
      iVar2 = CWnd::IsWindowEnabled(*(CWnd **)((int)this + 0x20));
      if ((iVar2 != 0) && (iVar2 = (**(code **)(*(int *)this + 0x5c))(local_24), iVar2 != 0)) {
        *(undefined4 *)(local_8 + 0xc0) = 0;
        return 1;
      }
      *(undefined4 *)(local_8 + 0xc0) = 0;
    }
  }
  return 0;
}


