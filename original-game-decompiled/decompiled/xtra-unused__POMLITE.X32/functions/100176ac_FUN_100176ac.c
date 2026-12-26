
/* ==== FUN_100176ac @ 100176ac ==== 
 * signature: undefined __thiscall FUN_100176ac(void * this, LONG * param_1, int param_2, int param_3)
 * body: 100176ac-10017702
 */

void __thiscall FUN_100176ac(void *this,LONG *param_1,int param_2,int param_3)

{
  tagPOINT local_c;
  
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    SetWindowOrgEx(*(HDC *)((int)this + 4),param_2,param_3,&local_c);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    SetWindowOrgEx(*(HDC *)((int)this + 8),param_2,param_3,&local_c);
  }
  *param_1 = local_c.x;
  param_1[1] = local_c.y;
  return;
}


