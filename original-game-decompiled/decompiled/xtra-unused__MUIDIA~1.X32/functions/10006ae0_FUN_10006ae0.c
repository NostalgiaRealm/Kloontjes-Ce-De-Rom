
/* ==== FUN_10006ae0 @ 10006ae0 ==== 
 * signature: undefined4 __thiscall FUN_10006ae0(void * this, undefined4 param_1)
 * body: 10006ae0-10006b07
 */

undefined4 __thiscall FUN_10006ae0(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x27) != '\0') {
    return 0;
  }
  *(undefined1 *)((int)this + 0x27) = 1;
  uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))(param_1);
  *(undefined1 *)((int)this + 0x27) = 0;
  return uVar1;
}


