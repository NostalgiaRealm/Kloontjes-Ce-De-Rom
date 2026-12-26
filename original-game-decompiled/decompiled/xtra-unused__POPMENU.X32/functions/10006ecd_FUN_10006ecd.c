
/* ==== FUN_10006ecd @ 10006ecd ==== 
 * signature: undefined4 __fastcall FUN_10006ecd(int param_1)
 * body: 10006ecd-10006f2a
 */

undefined4 __fastcall FUN_10006ecd(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = 1;
    }
  }
  return local_8;
}


