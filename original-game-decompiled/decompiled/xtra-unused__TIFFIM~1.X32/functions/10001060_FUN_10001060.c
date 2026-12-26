
/* ==== FUN_10001060 @ 10001060 ==== 
 * signature: undefined4 __thiscall FUN_10001060(void * this, int * param_1)
 * body: 10001060-10001070
 */

undefined4 __thiscall FUN_10001060(void *this,int *param_1)

{
  *(int **)this = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


