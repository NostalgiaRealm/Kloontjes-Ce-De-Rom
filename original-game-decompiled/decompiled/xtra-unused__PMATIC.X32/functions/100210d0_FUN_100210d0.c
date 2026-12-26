
/* ==== FUN_100210d0 @ 100210d0 ==== 
 * signature: undefined __thiscall FUN_100210d0(void * this, LONG * param_1, int param_2, int param_3)
 * body: 100210d0-10021126
 */

void __thiscall FUN_100210d0(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    OffsetViewportOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return;
}


