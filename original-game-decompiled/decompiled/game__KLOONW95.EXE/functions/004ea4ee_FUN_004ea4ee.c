
/* ==== FUN_004ea4ee @ 004ea4ee ==== 
 * signature: uint __stdcall FUN_004ea4ee(short param_1)
 * body: 004ea4ee-004ea500
 */

uint FUN_004ea4ee(short param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0043e129(param_1 - 1);
  return uVar1 & 0xffff0000;
}


