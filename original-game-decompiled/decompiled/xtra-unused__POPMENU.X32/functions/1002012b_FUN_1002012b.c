
/* ==== FUN_1002012b @ 1002012b ==== 
 * signature: undefined4 __fastcall FUN_1002012b(int param_1)
 * body: 1002012b-1002014f;10020155-10020188;1002018e-100201c2
 */

undefined4 __fastcall FUN_1002012b(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 1) {
      local_8 = *(undefined4 *)(param_1 + 0x40);
    }
    else if (iVar1 == 2) {
      local_8 = 0;
    }
    else if (iVar1 == 3) {
      local_8 = 0;
    }
  }
  return local_8;
}


