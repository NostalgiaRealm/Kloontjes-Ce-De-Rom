
/* ==== FUN_15d0_00b6 @ 15d0:00b6 ==== 
 * signature: int __stdcall16far FUN_15d0_00b6(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:00b6-15d0:0127
 */

int __stdcall16far FUN_15d0_00b6(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 local_6;
  
  iVar1 = (int)*(undefined4 *)(param_2 + 0x16);
  local_6 = *(int *)(iVar1 + 2) * (int)param_1;
  if (0xcca < param_1) {
    local_6 = local_6 + (int)((param_1 + -0xccb) / 0xccc) * 0x10 + 0xc;
  }
  return local_6 + iVar1 + 0x18;
}


