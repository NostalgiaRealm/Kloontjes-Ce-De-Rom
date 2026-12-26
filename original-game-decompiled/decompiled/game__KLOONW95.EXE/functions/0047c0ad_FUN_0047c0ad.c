
/* ==== FUN_0047c0ad @ 0047c0ad ==== 
 * signature: uint __stdcall FUN_0047c0ad(undefined * * param_1)
 * body: 0047c0ad-0047c0d3
 */

uint FUN_0047c0ad(undefined **param_1)

{
  uint uVar1;
  
  if ((*param_1 == (undefined *)0x6) &&
     ((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_00529280 ||
      (param_1 == &PTR_FUN_005292b0)))) {
    uVar1 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


