
/* ==== FUN_1001b630 @ 1001b630 ==== 
 * signature: undefined4 * __thiscall FUN_1001b630(void * this, int param_1, undefined4 * param_2)
 * body: 1001b630-1001b686
 */

undefined4 * __thiscall FUN_1001b630(void *this,int param_1,undefined4 *param_2)

{
  void *this_00;
  undefined4 *puVar1;
  
  *param_2 = 0;
  this_00 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x10));
  puVar1 = (undefined4 *)0x0;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_10003e00(this_00,0,0,(uint)*(ushort *)(param_1 + 0xe),
                          (uint)*(ushort *)(param_1 + 0x10),*(int *)((int)this + 0x10));
  }
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
    *param_2 = 0x80040002;
  }
  return puVar1;
}


