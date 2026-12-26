
/* ==== FUN_00458479 @ 00458479 ==== 
 * signature: uint __stdcall FUN_00458479(void)
 * body: 00458479-0045849d
 */

uint FUN_00458479(void)

{
  uint uVar1;
  uint uVar2;
  short local_10 [8];
  uint3 extraout_var;
  
  uVar1 = FUN_0045842a();
  uVar2 = uVar1;
  if ((uVar1 & 0xff) == 0) {
    FUN_004582fa(4,local_10,0);
    uVar2 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar1);
}


