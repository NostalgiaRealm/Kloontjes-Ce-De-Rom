
/* ==== FUN_00493ad2 @ 00493ad2 ==== 
 * signature: undefined __stdcall FUN_00493ad2(uint * param_1, char param_2)
 * body: 00493ad2-00493b15
 */

void FUN_00493ad2(uint *param_1,char param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    local_8 = (uint)*(char *)(iVar1 + 0x31);
    FUN_004bdbe4(&local_8,1,param_2);
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_8;
    FUN_00491607(*param_1,8);
  }
  return;
}


