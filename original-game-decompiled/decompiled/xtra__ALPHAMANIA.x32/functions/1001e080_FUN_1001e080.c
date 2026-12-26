
/* ==== FUN_1001e080 @ 1001e080 ==== 
 * signature: int __thiscall FUN_1001e080(void * this, undefined4 param_1)
 * body: 1001e080-1001e0c7
 */

int __thiscall FUN_1001e080(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = 0;
  piVar1 = (int *)FUN_100209f0(*(int *)((int)this + 4));
  if (((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1), iVar2 == 0)
      ) && (*(void **)((int)this + 0x24) != (void *)0x0)) {
    FUN_1001bab0(*(void **)((int)this + 0x24),param_1,piVar1,unaff_retaddr,param_1);
  }
  return iVar2;
}


