
/* ==== FUN_1001e7c0 @ 1001e7c0 ==== 
 * signature: undefined4 __thiscall FUN_1001e7c0(void * this)
 * body: 1001e7c0-1001e881
 */

undefined4 __thiscall FUN_1001e7c0(void *this)

{
  undefined4 uVar1;
  float10 fVar2;
  int unaff_retaddr;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_fffffffc;
  
  fVar2 = (float10)FUN_10025f10(0,0x40000000,0,0x40140000);
  FUN_10025f10(SUB84((double)(float)fVar2,0),(int)((ulonglong)(double)(float)fVar2 >> 0x20),
               in_stack_fffffffc,unaff_retaddr);
  __ftol();
  if (in_stack_00000024 != 0) {
    *(int *)((int)this + 0x34) = in_stack_00000024;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0xc))();
    *(undefined4 *)((int)this + 0x34) = uVar1;
  }
  if (in_stack_00000028 != 0) {
    *(int *)((int)this + 0x38) = in_stack_00000028;
  }
  if (*(int *)((int)this + 0x38) == 0) {
    uVar1 = (**(code **)(**(int **)(*(int *)this + 0xc) + 0xc))();
    *(undefined4 *)((int)this + 0x38) = uVar1;
  }
  FUN_10003530(*(int *)((int)this + 0x14),*(int *)((int)this + 4),5,
               *(undefined4 **)((int)this + 0x34),*(int *)((int)this + 0x38));
  (**(code **)(**(int **)(*(int *)this + 0xc) + 0x10))();
  *(undefined4 *)((int)this + 0x34) = 0;
  return 0;
}


