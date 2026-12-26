
/* ==== FUN_100143c2 @ 100143c2 ==== 
 * signature: undefined4 __thiscall FUN_100143c2(void * this, undefined4 param_1, int param_2)
 * body: 100143c2-100143fb
 */

undefined4 __thiscall FUN_100143c2(void *this,undefined4 param_1,int param_2)

{
  void *this_00;
  int iVar1;
  undefined4 local_4;
  
  this_00 = (void *)FUN_10013a9c(*(void **)(param_2 + 8));
  if ((this_00 == (void *)0x0) || (iVar1 = FUN_1001547a(this_00,&local_4), iVar1 == 0)) {
    local_4 = FUN_10013a58(this);
  }
  return local_4;
}


