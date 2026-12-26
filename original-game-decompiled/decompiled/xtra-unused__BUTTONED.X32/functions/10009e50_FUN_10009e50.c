
/* ==== FUN_10009e50 @ 10009e50 ==== 
 * signature: undefined __cdecl FUN_10009e50(int param_1)
 * body: 10009e50-10009e90
 */

void __cdecl FUN_10009e50(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x18);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_1000ea10(pvVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0;
  }
  pvVar1 = *(LPVOID *)(*(int *)(param_1 + 4) + 0x1c);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_1000ea10(pvVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  }
  return;
}


