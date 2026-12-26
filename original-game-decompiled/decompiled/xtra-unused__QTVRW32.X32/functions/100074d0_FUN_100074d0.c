
/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: undefined __thiscall FUN_100074d0(void * this, LONG * param_1)
 * body: 100074d0-10007592
 */

void __thiscall FUN_100074d0(void *this,LONG *param_1)

{
  BOOL BVar1;
  int iVar2;
  tagRECT local_10;
  
  SetRectEmpty(&local_10);
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070((int)this);
        if (iVar2 == 0x6776616e) {
          local_10.left = *(LONG *)((int)this + 0x7c);
          local_10.top = *(LONG *)((int)this + 0x80);
          local_10.right = *(LONG *)((int)this + 0x84);
          local_10.bottom = *(LONG *)((int)this + 0x88);
        }
      }
      *param_1 = local_10.left;
      param_1[1] = local_10.top;
      param_1[2] = local_10.right;
      param_1[3] = local_10.bottom;
      return;
    }
  }
  *param_1 = local_10.left;
  param_1[1] = local_10.top;
  param_1[2] = local_10.right;
  param_1[3] = local_10.bottom;
  return;
}


