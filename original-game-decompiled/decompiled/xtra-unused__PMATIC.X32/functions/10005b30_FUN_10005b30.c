
/* ==== FUN_10005b30 @ 10005b30 ==== 
 * signature: undefined __thiscall FUN_10005b30(void * this, byte param_1, byte param_2, byte param_3)
 * body: 10005b30-10005b51
 */

void __thiscall FUN_10005b30(void *this,byte param_1,byte param_2,byte param_3)

{
  *(uint *)((int)this + 0x14) = (uint)param_3 << 0x10 | (uint)param_2 << 8 | (uint)param_1;
  return;
}


