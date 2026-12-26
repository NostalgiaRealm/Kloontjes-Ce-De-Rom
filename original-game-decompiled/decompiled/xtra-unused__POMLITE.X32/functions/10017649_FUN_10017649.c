
/* ==== FUN_10017649 @ 10017649 ==== 
 * signature: undefined __thiscall FUN_10017649(void * this, LONG * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10017649-100176ab
 */

void __thiscall
FUN_10017649(void *this,LONG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagSIZE local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    ScaleViewportExtEx(*(HDC *)((int)this + 4),param_2,param_3,param_4,param_5,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    ScaleViewportExtEx(*(HDC *)((int)this + 8),param_2,param_3,param_4,param_5,&local_c);
  }
  *param_1 = local_c.cx;
  param_1[1] = local_c.cy;
  return;
}


