
/* ==== FUN_1000e89c @ 1000e89c ==== 
 * signature: undefined4 __cdecl FUN_1000e89c(int param_1)
 * body: 1000e89c-1000e8ec;1000e8f7-1000e91c
 */

undefined4 __cdecl FUN_1000e89c(int param_1)

{
  int iVar1;
  bool local_8;
  
  local_8 = false;
  iVar1 = (int)*(short *)(param_1 + 0x80);
  if (iVar1 == 3) {
    iVar1 = (int)*(short *)(param_1 + 0x14);
    local_8 = 3 < iVar1;
  }
  else if (iVar1 == 4) {
    iVar1 = (int)*(short *)(param_1 + 0x14);
    local_8 = 4 < iVar1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_8);
}


