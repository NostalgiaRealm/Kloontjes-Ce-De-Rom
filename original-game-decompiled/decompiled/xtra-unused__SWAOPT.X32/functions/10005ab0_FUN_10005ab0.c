
/* ==== FUN_10005ab0 @ 10005ab0 ==== 
 * signature: undefined4 * __thiscall FUN_10005ab0(void * this, int param_1, int param_2)
 * body: 10005ab0-10005ad3
 */

undefined4 * __thiscall FUN_10005ab0(void *this,int param_1,int param_2)

{
  *(undefined ***)this = &PTR_FUN_10014a90;
  *(int *)((int)this + 8) = param_2;
  *(int *)((int)this + 4) = param_1 + param_2 * 0x34;
  return this;
}


