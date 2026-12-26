
/* ==== FUN_10021127 @ 10021127 ==== 
 * signature: undefined __thiscall FUN_10021127(void * this, LONG * param_1, int param_2, int param_3)
 * body: 10021127-1002117d
 */

void __thiscall FUN_10021127(void *this,LONG *param_1,int param_2,int param_3)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}


