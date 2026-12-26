
/* ==== FUN_0043e0eb @ 0043e0eb ==== 
 * signature: bool __stdcall FUN_0043e0eb(ushort param_1)
 * body: 0043e0eb-0043e128
 */

bool FUN_0043e0eb(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  if (param_1 < *(ushort *)(DAT_00532760 + 4)) {
    cVar1 = FUN_0043c42a((uint)param_1 * 0x124 + 6 + DAT_00532760);
    FUN_0043c7ed();
  }
  return cVar1 == '\0';
}


