
/* ==== FUN_10007c00 @ 10007c00 ==== 
 * signature: undefined4 __thiscall FUN_10007c00(void * this, HWND param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10007c00-10007e4c
 */

undefined4 __thiscall
FUN_10007c00(void *this,HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  HWND pHVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  int *this_00;
  HMENU hMenu;
  undefined4 *unaff_FS_OFFSET;
  RECT local_24;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007e4d;
  *unaff_FS_OFFSET = &local_10;
  hMenu = (HMENU)0x1;
  do {
    pHVar1 = GetDlgItem(param_1,(int)hMenu);
    if (pHVar1 == (HWND)0x0) break;
    hMenu = (HMENU)((int)&hMenu->unused + 1);
  } while (0 < (int)hMenu);
  if (0 < (int)hMenu) {
    pHVar1 = CreateWindowExA(0,PTR_s_cqtvrobject_100193fc,s_QTVRW_Movie_1001942c,0x46000000,param_2,
                             param_3,param_4 - param_2,param_5 - param_3,param_1,hMenu,DAT_10019404,
                             (LPVOID)0x0);
    *(HWND *)((int)this + 0xd4) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      *(HWND *)((int)this + 0xd8) = param_1;
      OffsetRect((LPRECT)&param_2,-param_2,-param_3);
      BVar3 = IsRectEmpty((RECT *)&param_2);
      if (BVar3 != 0) {
        iVar4 = GetSystemMetrics(2);
        param_5 = 0;
        param_4 = iVar4 << 3;
      }
      iVar4 = FUN_1000af82();
      *(int *)((int)this + 8) = iVar4;
      if (iVar4 != 0) {
        SetWindowLongA(*(HWND *)((int)this + 0xd4),0,(LONG)this);
        FUN_1000b5d2();
        BVar3 = IsRectEmpty(&local_24);
        if (BVar3 == 0) {
          SetWindowPos(*(HWND *)((int)this + 0xd4),(HWND)0x0,0,0,local_24.right - local_24.left,
                       local_24.bottom - local_24.top,6);
        }
        GetWindowRect(*(HWND *)((int)this + 0xd4),(LPRECT)((int)this + 0xdc));
        MapWindowPoints((HWND)0x0,*(HWND *)((int)this + 0xd8),(LPPOINT)((int)this + 0xdc),2);
        FUN_1000af27();
        if (*(void **)((int)this + 0xec) != (void *)0x0) {
          FUN_1000b830(*(void **)((int)this + 0xec));
        }
        this_00 = operator_new(0x68);
        local_8 = 0;
        if (this_00 == (int *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          *this_00 = (int)this;
          this_00[2] = 0;
          this_00[0x14] = 0x201;
          this_00[6] = 0x201;
          this_00[0xd] = 0x202;
          this_00[4] = 0;
          this_00[5] = 0;
          this_00[7] = 0;
          this_00[8] = 0;
          this_00[0xc] = 0;
          this_00[0xe] = 0;
          this_00[0xf] = 0;
          this_00[0x13] = 0;
          this_00[0x15] = 0;
          this_00[0x16] = 0;
          local_14 = this_00;
          FUN_1000a990(this_00,0,0);
          if (*this_00 == 0) {
            this_00[1] = 0;
          }
          else {
            this_00[4] = 0;
            this_00[5] = 0;
            this_00[7] = 0;
            this_00[8] = 0;
            this_00[0xc] = 0;
            this_00[0xe] = 0;
            this_00[0xf] = 0;
            this_00[0x13] = 0;
            this_00[0x15] = 0;
            this_00[0x16] = 0;
            this_00[1] = 1;
          }
        }
        *(int **)((int)this + 0xec) = this_00;
        uVar2 = *(undefined4 *)((int)this + 0xd4);
        goto LAB_10007c3f;
      }
      DestroyWindow(*(HWND *)((int)this + 0xd4));
      *(undefined4 *)((int)this + 0xd4) = 0;
    }
  }
  uVar2 = 0;
LAB_10007c3f:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


