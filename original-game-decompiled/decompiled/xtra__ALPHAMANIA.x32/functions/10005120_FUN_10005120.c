
/* ==== FUN_10005120 @ 10005120 ==== 
 * signature: int __thiscall FUN_10005120(void * this, int * param_1)
 * body: 10005120-1000518c
 */

int __thiscall FUN_10005120(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = 0;
  if (*(int *)((int)this + 0x84) == 0) {
    if (*(int *)((int)this + 0x6c) != 0) {
      return *(int *)((int)this + 0x6c);
    }
    *param_1 = -0x132;
  }
  else {
    if (*(int *)((int)this + 0x78) == 1) {
      iVar1 = FUN_10004c10(this);
      *param_1 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
    iVar1 = FUN_1001fd70(*(void **)((int)this + 0x28),*(undefined4 *)((int)this + 0x84));
    if (**(int **)((int)this + 0x84) != iVar1) {
      *param_1 = -0x132;
      return iVar1;
    }
  }
  return iVar1;
}


