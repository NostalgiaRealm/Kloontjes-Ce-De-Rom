
/* ==== FUN_10003330 @ 10003330 ==== 
 * signature: undefined4 __thiscall FUN_10003330(void * this, int * param_1)
 * body: 10003330-10003340
 */

undefined4 __thiscall FUN_10003330(void *this,int *param_1)

{
  *(int **)this = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


