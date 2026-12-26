
/* ==== FUN_10027c80 @ 10027c80 ==== 
 * signature: int __thiscall FUN_10027c80(void * this, int param_1, int param_2)
 * body: 10027c80-10027cba
 */

int __thiscall FUN_10027c80(void *this,int param_1,int param_2)

{
  if (*(int *)((int)this + 0x10) != 0) {
    return 0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)((int)this + 0x10) = param_1;
    *(undefined4 *)((int)this + 8) = 0;
    *(int *)((int)this + 0x14) = param_2 + param_1;
    return (int)this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  return (int)this;
}


