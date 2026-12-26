
/* ==== FUN_10003d50 @ 10003d50 ==== 
 * signature: undefined __thiscall FUN_10003d50(void * this, int * param_1, int param_2)
 * body: 10003d50-10003d9b
 */

void __thiscall FUN_10003d50(void *this,int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_10003c40(this);
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x38) + 0x1c))();
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x20))();
    if (iVar2 == 0) {
      param_2 = 0;
      FUN_10002010(0,0xc,0);
    }
  }
  FUN_10001130(*(void **)((int)this + 0x38),param_1,param_2);
  return;
}


