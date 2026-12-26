
/* ==== FUN_10024a54 @ 10024a54 ==== 
 * signature: undefined4 __thiscall FUN_10024a54(void * this, int param_1)
 * body: 10024a54-10024ab0
 */

undefined4 __thiscall FUN_10024a54(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  (**(code **)(iVar3 + 0xa8))();
  if (*(int **)((int)this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x60) + 0x38))(param_1 != 0);
  }
  iVar1 = FUN_1001fbb2();
  if (*(void **)(iVar1 + 0x1c) == this) {
    piVar2 = (int *)FUN_10024e83((int)this);
    if (piVar2 == (int *)0x0) {
      iVar3 = (**(code **)(iVar3 + 0x78))();
      piVar2 = (int *)FUN_10024e83(iVar3);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    (**(code **)(*piVar2 + 0x94))(0,piVar2,piVar2);
  }
  return 0;
}


