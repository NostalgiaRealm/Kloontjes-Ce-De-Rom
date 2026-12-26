
/* ==== FUN_004d3250 @ 004d3250 ==== 
 * signature: bool __stdcall FUN_004d3250(ushort param_1, ushort param_2)
 * body: 004d3250-004d32b2
 */

bool FUN_004d3250(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if ((((-1 < (short)param_1) && (-1 < (short)param_2)) && (param_1 < DAT_00535548)) &&
     ((param_2 < DAT_00535530 &&
      (uVar1 = FUN_004d3205(DAT_0053552c,DAT_00535538,param_1,param_2), (char)uVar1 == '\0')))) {
    uVar1 = FUN_004d3205(DAT_00535544,DAT_00535528,param_1,param_2);
    return (char)uVar1 == '\0';
  }
  return false;
}


