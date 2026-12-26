
/* ==== FUN_100104d0 @ 100104d0 ==== 
 * signature: undefined __cdecl FUN_100104d0(int param_1)
 * body: 100104d0-1001052e
 */

void __cdecl FUN_100104d0(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      pvVar2 = *(HGLOBAL *)(iVar1 + 0x44);
    }
    else {
      pvVar2 = *(HGLOBAL *)(iVar1 + 0x3c);
    }
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_100097b0(pvVar2);
    }
    pvVar2 = *(HGLOBAL *)(*(int *)(param_1 + 0x184) + 0x20);
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_100097b0(pvVar2);
    }
    FUN_100097b0(*(HGLOBAL *)(param_1 + 0x184));
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return;
}


