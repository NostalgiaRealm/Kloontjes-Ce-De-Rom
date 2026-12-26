
/* ==== FUN_004a92ab @ 004a92ab ==== 
 * signature: bool __stdcall FUN_004a92ab(ushort param_1)
 * body: 004a92ab-004a92d9
 */

bool FUN_004a92ab(ushort param_1)

{
  char cVar1;
  ushort uVar2;
  
  uVar2 = (param_1 >> 8) - 1;
  if (uVar2 < DAT_00529b50) {
    cVar1 = '\x01' - ((*(byte *)(DAT_00529b4c + 6 + (uint)uVar2 * 8) & 2) == 0);
  }
  else {
    cVar1 = '\0';
  }
  return (bool)cVar1;
}


