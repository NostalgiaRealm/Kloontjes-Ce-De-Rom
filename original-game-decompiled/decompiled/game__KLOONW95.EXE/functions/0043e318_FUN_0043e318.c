
/* ==== FUN_0043e318 @ 0043e318 ==== 
 * signature: bool __stdcall FUN_0043e318(ushort param_1)
 * body: 0043e318-0043e33e
 */

bool FUN_0043e318(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if (param_1 < *(ushort *)(DAT_00532760 + 4)) {
    cVar1 = '\x01' - (*(int *)((uint)param_1 * 0x124 + 0xe + DAT_00532760) == 0);
  }
  return (bool)cVar1;
}


