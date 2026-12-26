
/* ==== FUN_0051e047 @ 0051e047 ==== 
 * signature: bool __stdcall FUN_0051e047(int param_1, ushort param_2)
 * body: 0051e047-0051e071
 */

bool FUN_0051e047(int param_1,ushort param_2)

{
  return (bool)('\x01' - (*(int *)((short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2 +
                                   0x980 + param_1) == 0));
}


