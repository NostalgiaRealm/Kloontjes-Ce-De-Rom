
/* ==== FUN_1002402b @ 1002402b ==== 
 * signature: undefined4 __thiscall FUN_1002402b(void * this, undefined4 param_1, int param_2)
 * body: 1002402b-10024077
 */

undefined4 __thiscall FUN_1002402b(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_1001ea07((int)this);
    if (iVar1 == 0) {
      param_2 = *(int *)((int)this + 0x88) + 0x20000;
    }
    else {
      param_2 = *(int *)((int)this + 0x8c) + 0x10000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  (**(code **)(*DAT_1002ae40 + 0x78))(param_2,1);
  return 1;
}


