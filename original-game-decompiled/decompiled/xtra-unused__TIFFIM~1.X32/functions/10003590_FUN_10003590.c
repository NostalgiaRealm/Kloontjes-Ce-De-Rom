
/* ==== FUN_10003590 @ 10003590 ==== 
 * signature: undefined4 __thiscall FUN_10003590(void * this, int * param_1)
 * body: 10003590-100035a0
 */

undefined4 __thiscall FUN_10003590(void *this,int *param_1)

{
  *(int **)this = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


