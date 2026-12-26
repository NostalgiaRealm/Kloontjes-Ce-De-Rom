
/* ==== FUN_10019450 @ 10019450 ==== 
 * signature: int __thiscall FUN_10019450(void * this, int param_1)
 * body: 10019450-10019466
 */

int __thiscall FUN_10019450(void *this,int param_1)

{
  do {
    if (*(int *)((int)this + 0x38) == param_1) {
      return (int)this;
    }
    this = *(void **)((int)this + 0x18);
  } while (this != (void *)0x0);
  return 0;
}


