
/* ==== FUN_10006f2b @ 10006f2b ==== 
 * signature: undefined4 __fastcall FUN_10006f2b(int param_1)
 * body: 10006f2b-10006f7a
 */

undefined4 __fastcall FUN_10006f2b(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006ecd(param_1);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))();
    if (iVar1 != 0) {
      local_8 = 1;
    }
  }
  return local_8;
}


