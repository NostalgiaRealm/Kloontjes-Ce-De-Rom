
/* ==== FUN_1001be8b @ 1001be8b ==== 
 * signature: undefined4 __thiscall FUN_1001be8b(void * this, int param_1, RECT * param_2)
 * body: 1001be8b-1001bf7d
 */

undefined4 __thiscall FUN_1001be8b(void *this,int param_1,RECT *param_2)

{
  BOOL BVar1;
  tagRECT local_14;
  
  if (param_1 == 1) {
    FUN_100151d3(this,0,0xffff,0xe900,1,param_2,(int *)0x0,1);
  }
  else if (param_1 == 2) {
    if ((param_2 != (RECT *)0x0) && (BVar1 = IsIconic(*(HWND *)((int)this + 0x1c)), BVar1 == 0)) {
      FUN_100151d3(this,0,0xffff,0xe900,1,&local_14,(int *)0x0,1);
      if ((local_14.right - param_2->right <= param_2->left + local_14.left) ||
         (local_14.bottom - param_2->bottom <= param_2->top + local_14.top)) {
        return 0;
      }
    }
  }
  else if (param_1 == 3) {
    if (param_2 == (RECT *)0x0) {
      if ((((((LPRECT)((int)this + 0x50))->left == 0) && (*(int *)((int)this + 0x58) == 0)) &&
          (*(int *)((int)this + 0x54) == 0)) && (*(int *)((int)this + 0x5c) == 0)) {
        return 0;
      }
      SetRectEmpty((LPRECT)((int)this + 0x50));
    }
    else {
      BVar1 = EqualRect((RECT *)((int)this + 0x50),param_2);
      if (BVar1 != 0) {
        return 0;
      }
      CopyRect((RECT *)((int)this + 0x50),param_2);
    }
  }
  return 1;
}


