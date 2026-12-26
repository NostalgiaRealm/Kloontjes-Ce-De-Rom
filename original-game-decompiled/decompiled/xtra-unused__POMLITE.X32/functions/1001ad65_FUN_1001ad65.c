
/* ==== FUN_1001ad65 @ 1001ad65 ==== 
 * signature: undefined4 __thiscall FUN_1001ad65(void * this, int param_1)
 * body: 1001ad65-1001adc1
 */

undefined4 __thiscall FUN_1001ad65(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  (**(code **)(iVar3 + 0xa8))();
  if (*(int **)((int)this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x60) + 0x38))(param_1 != 0);
  }
  iVar1 = FUN_1001648c();
  if (*(void **)(iVar1 + 0x1c) == this) {
    piVar2 = (int *)FUN_1001b194((int)this);
    if (piVar2 == (int *)0x0) {
      iVar3 = (**(code **)(iVar3 + 0x78))();
      piVar2 = (int *)FUN_1001b194(iVar3);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    (**(code **)(*piVar2 + 0x94))(0,piVar2,piVar2);
  }
  return 0;
}


