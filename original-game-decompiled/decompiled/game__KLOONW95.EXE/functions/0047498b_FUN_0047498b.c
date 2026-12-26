
/* ==== FUN_0047498b @ 0047498b ==== 
 * signature: uint __stdcall FUN_0047498b(byte * param_1, byte * param_2)
 * body: 0047498b-004749b5
 */

uint FUN_0047498b(byte *param_1,byte *param_2)

{
  uint uVar1;
  
  if (((*(int *)param_1 != 2) && (*(int *)param_2 != 2)) &&
     (param_1 = (byte *)FUN_0047494b(param_1), (char)param_1 != '\0')) {
    uVar1 = FUN_0047494b(param_2);
    return uVar1;
  }
  return (uint)param_1 & 0xffffff00;
}


