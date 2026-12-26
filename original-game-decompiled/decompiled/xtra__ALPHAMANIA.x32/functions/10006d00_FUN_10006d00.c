
/* ==== FUN_10006d00 @ 10006d00 ==== 
 * signature: int __thiscall FUN_10006d00(void * this, int param_1)
 * body: 10006d00-10006d1c
 */

int __thiscall FUN_10006d00(void *this,int param_1)

{
  while ((param_1 != *(int *)((int)this + 0x1c) || (*(int *)((int)this + 0x1c) == 0))) {
    this = *(void **)((int)this + 4);
    if (this == (void *)0x0) {
      return 0;
    }
  }
  return (int)this;
}


