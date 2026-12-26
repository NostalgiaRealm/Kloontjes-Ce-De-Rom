
/* ==== FUN_10006bd0 @ 10006bd0 ==== 
 * signature: undefined __thiscall FUN_10006bd0(void * this, int * param_1, undefined4 param_2)
 * body: 10006bd0-10006c04
 */

void __thiscall FUN_10006bd0(void *this,int *param_1,undefined4 param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *param_1;
    (**(code **)(**(int **)((int)this + 8) + 0x3c))(*(int **)((int)this + 8),param_1,param_2);
    if (*param_1 != iVar1) {
      *param_1 = 0;
    }
    this = *(void **)((int)this + 4);
    if (this == (void *)0x0) break;
    param_2 = 0;
  }
  return;
}


