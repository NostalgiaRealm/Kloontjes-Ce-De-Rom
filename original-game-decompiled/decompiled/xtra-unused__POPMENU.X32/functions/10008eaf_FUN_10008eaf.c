
/* ==== FUN_10008eaf @ 10008eaf ==== 
 * signature: undefined __thiscall FUN_10008eaf(void * this, short * param_1)
 * body: 10008eaf-10008f13
 */

void __thiscall FUN_10008eaf(void *this,short *param_1)

{
  int iVar1;
  HDC hdc;
  tagRECT *lprect;
  tagRECT local_14;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 == 0) {
    FUN_10026168(param_1);
  }
  else {
    lprect = &local_14;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    GetClipBox(hdc,lprect);
    FUN_10026634(&local_14.left,param_1);
  }
  return;
}


