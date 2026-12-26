
/* ==== FUN_10013528 @ 10013528 ==== 
 * signature: undefined4 __thiscall FUN_10013528(void * this, undefined4 param_1, int param_2)
 * body: 10013528-1001355f
 */

undefined4 __thiscall FUN_10013528(void *this,undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x30) != 0) {
      param_2 = *(int *)((int)this + 0x30) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  (**(code **)(*DAT_10021e40 + 0x78))(param_2,1);
  return 1;
}


