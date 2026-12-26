
/* ==== FUN_1000ef63 @ 1000ef63 ==== 
 * signature: undefined __cdecl FUN_1000ef63(int param_1)
 * body: 1000ef63-1000efd1
 */

void __cdecl FUN_1000ef63(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 7; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + 0x24 + local_8 * 4) = 1;
    *(undefined1 *)(param_1 + 0x25 + local_8 * 4) = 1;
    *(undefined1 *)(param_1 + 0x26 + local_8 * 4) = 0;
    *(byte *)(param_1 + 0x26 + local_8 * 4) = *(byte *)(param_1 + 0x26 + local_8 * 4) | 1;
    *(undefined1 *)(param_1 + 0x27 + local_8 * 4) = 0;
  }
  return;
}


