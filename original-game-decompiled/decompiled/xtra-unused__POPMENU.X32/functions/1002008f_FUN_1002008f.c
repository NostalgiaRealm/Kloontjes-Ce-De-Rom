
/* ==== FUN_1002008f @ 1002008f ==== 
 * signature: undefined4 __fastcall FUN_1002008f(int param_1)
 * body: 1002008f-100200b3;100200b9-100200f0;100200f6-1002012a
 */

undefined4 __fastcall FUN_1002008f(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 1) {
      local_8 = *(undefined4 *)(param_1 + 0x3c);
    }
    else if (iVar1 == 2) {
      local_8 = *(undefined4 *)(param_1 + 0x3c);
    }
    else if (iVar1 == 3) {
      local_8 = *(undefined4 *)(param_1 + 0x3c);
    }
  }
  return local_8;
}


