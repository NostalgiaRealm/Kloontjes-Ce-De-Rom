
/* ==== FUN_005068d0 @ 005068d0 ==== 
 * signature: undefined4 __cdecl FUN_005068d0(int param_1, undefined4 * param_2)
 * body: 005068d0-00506902
 */

undefined4 __cdecl FUN_005068d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
  }
  if (puVar1 != (undefined4 *)0x0) {
    if ((HMODULE)*puVar1 != (HMODULE)0x0) {
      FreeLibrary((HMODULE)*puVar1);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc),puVar1);
  }
  return 0;
}


