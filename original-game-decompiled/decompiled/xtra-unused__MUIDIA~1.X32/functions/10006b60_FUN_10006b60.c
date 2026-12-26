
/* ==== FUN_10006b60 @ 10006b60 ==== 
 * signature: undefined4 __thiscall FUN_10006b60(void * this, undefined4 param_1)
 * body: 10006b60-10006bf9
 */

undefined4 __thiscall FUN_10006b60(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    break;
  case 1:
    if (*(char *)((int)this + 0x24) != '\0') {
      return 0x80040392;
    }
    uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 4))();
    return uVar1;
  case 2:
    uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))();
    return uVar1;
  case 3:
    uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x18))(*(char *)((int)this + 0x26) == '\0');
    *(bool *)((int)this + 0x26) = *(char *)((int)this + 0x26) == '\0';
    return uVar1;
  case 4:
    uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(1);
    return uVar1;
  case 5:
    uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(0);
    return uVar1;
  default:
    return 0x80040001;
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    return 0x80040392;
  }
  uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 8))();
  return uVar1;
}


