
/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined4 __thiscall FUN_10001050(void * this, int * param_1)
 * body: 10001050-10001061
 */

undefined4 __thiscall FUN_10001050(void *this,int *param_1)

{
  *(int **)((int)this + 0x30) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


