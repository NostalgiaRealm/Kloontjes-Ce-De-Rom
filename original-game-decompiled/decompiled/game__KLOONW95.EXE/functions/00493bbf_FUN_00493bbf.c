
/* ==== FUN_00493bbf @ 00493bbf ==== 
 * signature: undefined __stdcall FUN_00493bbf(uint * param_1, char param_2)
 * body: 00493bbf-00493c02
 */

void FUN_00493bbf(uint *param_1,char param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    local_8 = (uint)*(char *)(iVar1 + 0x31);
    FUN_004bdbe4(&local_8,0,param_2);
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_8;
    FUN_00491607(*param_1,8);
  }
  return;
}


