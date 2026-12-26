
/* ==== FUN_10006c80 @ 10006c80 ==== 
 * signature: undefined __thiscall FUN_10006c80(void * this, int * param_1, int * param_2)
 * body: 10006c80-10006c9e
 */

void __thiscall FUN_10006c80(void *this,int *param_1,int *param_2)

{
  do {
    *param_1 = *param_1 + 1;
    if (*(int *)((int)this + 0x24) != 0) {
      *param_2 = *param_2 + 1;
    }
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return;
}


