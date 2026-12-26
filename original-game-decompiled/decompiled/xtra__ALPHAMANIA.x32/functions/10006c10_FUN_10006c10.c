
/* ==== FUN_10006c10 @ 10006c10 ==== 
 * signature: undefined __thiscall FUN_10006c10(void * this, uint * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10006c10-10006c7a
 */

void __thiscall
FUN_10006c10(void *this,uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  
  while( true ) {
    uVar1 = *param_1;
    *param_1 = 0;
    (**(code **)(**(int **)((int)this + 8) + 0x38))(*(int **)((int)this + 8),param_1,param_4);
    if ((param_1 != (uint *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
      param_2[1] = param_3[1];
      *param_2 = *param_3;
      param_2[3] = param_3[3];
      param_2[2] = param_3[2];
    }
    *param_1 = *param_1 | uVar1;
    this = *(void **)((int)this + 4);
    if (this == (void *)0x0) break;
    param_4 = 0;
  }
  return;
}


