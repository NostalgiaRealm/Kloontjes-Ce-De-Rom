
/* ==== FUN_00503856 @ 00503856 ==== 
 * signature: uint __stdcall FUN_00503856(uint param_1)
 * body: 00503856-0050386d
 */

uint FUN_00503856(uint param_1)

{
  uint uVar1;
  
  DAT_0052b3c4 = 0;
  uVar1 = FUN_0050cd40(param_1);
  return uVar1 & 0xffff0000;
}


