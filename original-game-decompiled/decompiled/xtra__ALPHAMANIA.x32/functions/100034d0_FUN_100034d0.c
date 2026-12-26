
/* ==== FUN_100034d0 @ 100034d0 ==== 
 * signature: undefined4 __thiscall FUN_100034d0(void * this, int param_1)
 * body: 100034d0-1000352c
 */

undefined4 __thiscall FUN_100034d0(void *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)((int)this + 0x30);
  if (iVar1 == 0) {
    return 0x80040002;
  }
  if (*(int *)((int)this + 0x4c) == param_1) {
    if (param_1 == 8) {
      uVar2 = 1;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x94) = 1;
    if (param_1 != 8) {
      *(undefined4 *)(iVar1 + 0x94) = 0;
    }
    if ((*(int *)((int)this + 0x4c) != 0x20) || (param_1 != 0x18)) {
      FUN_10003350(this,param_1);
      return 1;
    }
  }
  return uVar2;
}


