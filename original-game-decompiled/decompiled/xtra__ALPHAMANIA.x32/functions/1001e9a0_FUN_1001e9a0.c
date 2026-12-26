
/* ==== FUN_1001e9a0 @ 1001e9a0 ==== 
 * signature: undefined1 __thiscall FUN_1001e9a0(void * this, byte param_1, byte param_2, byte param_3)
 * body: 1001e9a0-1001e9d3
 */

undefined1 __thiscall FUN_1001e9a0(void *this,byte param_1,byte param_2,byte param_3)

{
  return *(undefined1 *)
          (((uint)(param_1 >> 3) * 0x20 + (uint)(param_2 >> 3)) * 0x20 + *(int *)((int)this + 0x38)
          + (uint)(param_3 >> 3));
}


