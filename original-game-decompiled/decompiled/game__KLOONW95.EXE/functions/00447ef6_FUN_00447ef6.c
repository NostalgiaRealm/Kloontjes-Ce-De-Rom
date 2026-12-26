
/* ==== FUN_00447ef6 @ 00447ef6 ==== 
 * signature: undefined4 __stdcall FUN_00447ef6(int param_1, int param_2, undefined4 * param_3)
 * body: 00447ef6-00447f55
 */

undefined4 FUN_00447ef6(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *(uint *)(iVar1 + param_1 + 0xc) = CONCAT22((short)param_3[1],(short)*param_3);
  }
  return local_8;
}


