
/* ==== FUN_10013500 @ 10013500 ==== 
 * signature: undefined __stdcall FUN_10013500(int param_1)
 * body: 10013500-1001351d
 */

void FUN_10013500(int param_1)

{
  int iVar1;
  HGLOBAL pvVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      pvVar2 = *(HGLOBAL *)(iVar1 + 0x60);
    }
    else {
      pvVar2 = *(HGLOBAL *)(iVar1 + 0x58);
    }
    if (pvVar2 != (HGLOBAL)0x0) {
      FUN_100097b0(pvVar2);
    }
    FUN_100097b0(*(HGLOBAL *)(param_1 + 0x184));
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return;
}


