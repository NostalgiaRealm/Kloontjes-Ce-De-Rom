
/* ==== FUN_0051dc74 @ 0051dc74 ==== 
 * signature: undefined4 __stdcall FUN_0051dc74(int param_1)
 * body: 0051dc74-0051dc8b
 */

undefined4 FUN_0051dc74(int param_1)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + 0x97a);
  DAT_0052ae9c = (uint)*puVar1;
  return CONCAT22((short)((uint)puVar1 >> 0x10),*puVar1);
}


