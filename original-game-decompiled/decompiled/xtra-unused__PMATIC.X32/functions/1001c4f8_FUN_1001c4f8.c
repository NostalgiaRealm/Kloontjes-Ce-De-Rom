
/* ==== FUN_1001c4f8 @ 1001c4f8 ==== 
 * signature: undefined4 __thiscall FUN_1001c4f8(void * this, undefined4 param_1, int param_2)
 * body: 1001c4f8-1001c52f
 */

undefined4 __thiscall FUN_1001c4f8(void *this,undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x30) != 0) {
      param_2 = *(int *)((int)this + 0x30) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  (**(code **)(*DAT_1002ae40 + 0x78))(param_2,1);
  return 1;
}


