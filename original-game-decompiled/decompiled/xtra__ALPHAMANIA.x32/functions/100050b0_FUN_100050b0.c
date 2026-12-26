
/* ==== FUN_100050b0 @ 100050b0 ==== 
 * signature: int __thiscall FUN_100050b0(void * this, int * param_1)
 * body: 100050b0-1000511e
 */

int __thiscall FUN_100050b0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  if (*(int *)((int)this + 0x84) == 0) {
    iVar2 = *(int *)((int)this + 0x6c);
    iVar1 = 0;
    if (iVar2 != 0) goto LAB_1000510c;
  }
  else {
    if (*(int *)((int)this + 0x78) == 1) {
      iVar2 = FUN_10004c10(this);
      *param_1 = iVar2;
      if (iVar2 != 0) {
        return 0;
      }
    }
    iVar2 = FUN_1001fd70(*(void **)((int)this + 0x28),*(undefined4 *)((int)this + 0x84));
    iVar1 = iVar2;
    if (**(int **)((int)this + 0x84) == iVar2) goto LAB_1000510c;
  }
  iVar2 = iVar1;
  *param_1 = -0x132;
LAB_1000510c:
  if (iVar2 != 0) {
    iVar2 = iVar2 + (*(int *)((int)this + 0x14) + -1) * *(int *)((int)this + 0x38);
  }
  return iVar2;
}


