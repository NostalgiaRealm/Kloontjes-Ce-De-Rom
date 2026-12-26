
/* ==== FUN_004ea8f0 @ 004ea8f0 ==== 
 * signature: ushort __stdcall FUN_004ea8f0(ushort param_1)
 * body: 004ea8f0-004ea90a
 */

ushort FUN_004ea8f0(ushort param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0043e318(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    param_1 = 0xffff;
  }
  return param_1;
}


