
/* ==== FUN_1000cac0 @ 1000cac0 ==== 
 * signature: undefined __cdecl FUN_1000cac0(int param_1)
 * body: 1000cac0-1000cb56
 */

void __cdecl FUN_1000cac0(int param_1)

{
  HGLOBAL pvVar1;
  
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b0);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b4);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b8);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1bc);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c0);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c4);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c8);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1cc);
  if (pvVar1 != (HGLOBAL)0x0) {
    GlobalFree(pvVar1);
  }
  return;
}


