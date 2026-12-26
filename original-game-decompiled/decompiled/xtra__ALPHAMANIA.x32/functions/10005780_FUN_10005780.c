
/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: undefined4 * __stdcall FUN_10005780(int param_1, undefined4 param_2, void * param_3, undefined4 * param_4)
 * body: 10005780-100057fa
 */

undefined4 * FUN_10005780(int param_1,undefined4 param_2,void *param_3,undefined4 *param_4)

{
  void *this;
  undefined4 *this_00;
  uint uVar1;
  
  *param_4 = 0;
  this = (void *)FUN_10004570(0x88,param_3);
  if (this == (void *)0x0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    uVar1 = (int)*(uint *)(param_1 + 8) >> 0x1f;
    this_00 = FUN_10003e00(this,0,0,*(int *)(param_1 + 4),(*(uint *)(param_1 + 8) ^ uVar1) - uVar1,
                           (int)param_3);
  }
  if (this_00 == (undefined4 *)0x0) {
    *param_4 = 0x80040002;
    return (undefined4 *)0x0;
  }
  FUN_100016e0(this_00,(uint)*(ushort *)(param_1 + 0xe));
  FUN_10001660(this_00,param_2);
  return this_00;
}


