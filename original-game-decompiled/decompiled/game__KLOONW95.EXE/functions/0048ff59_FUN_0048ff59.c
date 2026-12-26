
/* ==== FUN_0048ff59 @ 0048ff59 ==== 
 * signature: undefined2 __stdcall FUN_0048ff59(short param_1)
 * body: 0048ff59-0048ff80
 */

ushort FUN_0048ff59(short param_1)

{
  ushort uVar1;
  
  if (((DAT_00534a02 != 0) || (param_1 < 0)) ||
     (uVar1 = CONCAT11((char)((ushort)param_1 >> 8),1), 0x78 < param_1)) {
    uVar1 = FUN_004816f0(0x2a);
    uVar1 = uVar1 & 0xff00;
  }
  return uVar1;
}


