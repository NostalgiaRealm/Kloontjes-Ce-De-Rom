
/* ==== FUN_1000621e @ 1000621e ==== 
 * signature: int __stdcall FUN_1000621e(int param_1)
 * body: 1000621e-1000629b
 */

int FUN_1000621e(int param_1)

{
  int iVar1;
  int local_30 [10];
  int local_8;
  
  local_8 = 0;
  FUN_10026839(0,0x1003e4e0,local_30);
  iVar1 = FUN_1002d703(local_30,&local_8,*(int **)(param_1 + 0x1c),*(HMODULE *)(param_1 + 0x20));
  if (iVar1 != 0) {
    FUN_10006d90();
    local_8 = FUN_100166f6(0x1003e51c);
  }
  return local_8;
}


