
/* ==== FUN_10006cc0 @ 10006cc0 ==== 
 * signature: int __thiscall FUN_10006cc0(void * this, int param_1)
 * body: 10006cc0-10006cff
 */

int __thiscall FUN_10006cc0(void *this,int param_1)

{
  int local_4;
  
  do {
    (**(code **)(**(int **)((int)this + 8) + 0x24))
              (*(int **)((int)this + 8),&local_4,*(undefined4 *)((int)this + 0x20));
    if (param_1 == local_4) {
      return (int)this;
    }
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return 0;
}


