
/* ==== FUN_0043cf4a @ 0043cf4a ==== 
 * signature: undefined4 __stdcall FUN_0043cf4a(int param_1)
 * body: 0043cf4a-0043cf7b
 */

undefined4 FUN_0043cf4a(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10c) == 0) {
    iVar1 = FUN_0043ce9a((int *)(param_1 + 0x106));
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x10c) = 1;
  }
  return 1;
}


