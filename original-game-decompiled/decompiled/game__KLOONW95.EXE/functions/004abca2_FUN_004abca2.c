
/* ==== FUN_004abca2 @ 004abca2 ==== 
 * signature: undefined4 __stdcall FUN_004abca2(int param_1)
 * body: 004abca2-004abcca
 */

undefined4 FUN_004abca2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00510e30(*(LPCSTR *)(*(int *)(param_1 + 4) + 0x124));
  if (iVar1 != 0) {
    uVar2 = FUN_004ab915();
  }
  return uVar2;
}


