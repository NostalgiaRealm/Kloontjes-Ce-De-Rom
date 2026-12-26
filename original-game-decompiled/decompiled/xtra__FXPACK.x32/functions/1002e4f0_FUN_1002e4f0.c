
/* ==== FUN_1002e4f0 @ 1002e4f0 ==== 
 * signature: undefined4 __thiscall FUN_1002e4f0(void * this, int * param_1)
 * body: 1002e4f0-1002e51e
 */

undefined4 __thiscall FUN_1002e4f0(void *this,int *param_1)

{
  if ((((*(int *)this == *param_1) && (*(int *)((int)this + 4) == param_1[1])) &&
      (*(int *)((int)this + 8) == param_1[2])) && (*(int *)((int)this + 0xc) == param_1[3])) {
    return 1;
  }
  return 0;
}


