
/* ==== FUN_1001a192 @ 1001a192 ==== 
 * signature: undefined __fastcall FUN_1001a192(int param_1)
 * body: 1001a192-1001a1a4
 */

void __fastcall FUN_1001a192(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1001ead4();
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)pvVar1 + 8);
  *(int *)((int)pvVar1 + 8) = param_1;
  return;
}


