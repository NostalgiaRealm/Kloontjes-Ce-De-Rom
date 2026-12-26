
/* ==== FUN_1001b5f0 @ 1001b5f0 ==== 
 * signature: undefined4 __thiscall FUN_1001b5f0(void * this, byte * param_1)
 * body: 1001b5f0-1001b627
 */

undefined4 __thiscall FUN_1001b5f0(void *this,byte *param_1)

{
  FUN_1001eef0(this,(uint)*param_1);
  if (param_1[1] != 0) {
    FUN_1001eef0(this,(int)((uint)param_1[8] * (uint)*(ushort *)(param_1 + 6)) >> 3);
  }
  return 0;
}


