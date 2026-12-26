
/* ==== FUN_0050b540 @ 0050b540 ==== 
 * signature: undefined4 __cdecl FUN_0050b540(int param_1)
 * body: 0050b540-0050b568
 */

undefined4 __cdecl FUN_0050b540(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(LPCCH *)(param_1 + 0x1c) != (LPCCH)0x0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar1 = FUN_0050b4f0(param_1,*(LPCCH *)(param_1 + 0x1c),*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return uVar1;
}


