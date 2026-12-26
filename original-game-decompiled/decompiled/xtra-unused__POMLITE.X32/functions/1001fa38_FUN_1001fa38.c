
/* ==== FUN_1001fa38 @ 1001fa38 ==== 
 * signature: undefined4 __thiscall FUN_1001fa38(void * this, int param_1)
 * body: 1001fa38-1001fa98
 */

undefined4 __thiscall FUN_1001fa38(void *this,int param_1)

{
  FUN_1001fa99(this,0);
  if ((*(int *)((int)this + 0x8c) == 0) && (FUN_1001fa99(this,1), *(int *)((int)this + 0x8c) == 0))
  {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x88);
  GlobalUnlock(*(HGLOBAL *)((int)this + 0x8c));
  GlobalUnlock(*(HGLOBAL *)((int)this + 0x88));
  return 1;
}


