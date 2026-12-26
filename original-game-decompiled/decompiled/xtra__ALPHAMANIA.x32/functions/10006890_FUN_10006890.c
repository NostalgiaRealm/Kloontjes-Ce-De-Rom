
/* ==== FUN_10006890 @ 10006890 ==== 
 * signature: undefined4 __thiscall FUN_10006890(void * this, int * param_1)
 * body: 10006890-100068be
 */

undefined4 __thiscall FUN_10006890(void *this,int *param_1)

{
  if ((((*param_1 == *(int *)this) && (param_1[1] == *(int *)((int)this + 4))) &&
      (param_1[2] == *(int *)((int)this + 8))) && (param_1[3] == *(int *)((int)this + 0xc))) {
    return 1;
  }
  return 0;
}


