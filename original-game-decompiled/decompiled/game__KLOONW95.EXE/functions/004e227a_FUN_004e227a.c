
/* ==== FUN_004e227a @ 004e227a ==== 
 * signature: undefined __thiscall FUN_004e227a(void * this, uint param_1)
 * body: 004e227a-004e2304
 */

void __thiscall FUN_004e227a(void *this,uint param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc2);
  *(undefined4 *)((int)this + 0x82) = 0;
  *(undefined4 *)((int)this + 0x86) = 0;
  *(float *)((int)this + 0x7e) = (float)(int)((param_1 >> 0x10) - (param_1 & 0xffff)) * 7.682262e-05
  ;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,(float *)((int)this + 0x7e));
  }
  *(float *)((int)this + 0xbe) =
       (float)(((float10)(param_1 >> 0x10) + (float10)(param_1 & 0xffff)) * (float10)7.629511e-06);
  (**(code **)(**(int **)((int)this + 0xc2) + 0x30))(*(int **)((int)this + 0xc2),(int)this + 0xaa);
  return;
}


