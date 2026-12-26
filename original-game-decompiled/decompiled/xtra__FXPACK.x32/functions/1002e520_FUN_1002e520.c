
/* ==== FUN_1002e520 @ 1002e520 ==== 
 * signature: undefined4 __thiscall FUN_1002e520(void * this, int * param_1)
 * body: 1002e520-1002e54e
 */

undefined4 __thiscall FUN_1002e520(void *this,int *param_1)

{
  if ((((*(int *)this <= *param_1) && (*(int *)((int)this + 4) <= param_1[1])) &&
      (param_1[2] <= *(int *)((int)this + 8))) && (param_1[3] <= *(int *)((int)this + 0xc))) {
    return 1;
  }
  return 0;
}


