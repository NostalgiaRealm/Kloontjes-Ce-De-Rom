
/* ==== FUN_1001d392 @ 1001d392 ==== 
 * signature: undefined4 __thiscall FUN_1001d392(void * this, undefined4 param_1, int param_2)
 * body: 1001d392-1001d3cb
 */

undefined4 __thiscall FUN_1001d392(void *this,undefined4 param_1,int param_2)

{
  void *this_00;
  int iVar1;
  undefined4 local_4;
  
  this_00 = (void *)FUN_1001ca6c(*(void **)(param_2 + 8));
  if ((this_00 == (void *)0x0) || (iVar1 = FUN_1001e44a(this_00,&local_4), iVar1 == 0)) {
    local_4 = FUN_1001ca28(this);
  }
  return local_4;
}


