
/* ==== FUN_10022630 @ 10022630 ==== 
 * signature: int __thiscall FUN_10022630(void * this, int param_1)
 * body: 10022630-10022656
 */

int __thiscall FUN_10022630(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x54) == 1) {
    return 0;
  }
  if (*(int *)((int)this + 0x60) == 0) {
    return 0;
  }
  iVar1 = FUN_10019c80(*(void **)((int)this + 0x68),this,param_1);
  return iVar1;
}


