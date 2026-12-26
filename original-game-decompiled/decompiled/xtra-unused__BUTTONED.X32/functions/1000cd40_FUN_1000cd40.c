
/* ==== FUN_1000cd40 @ 1000cd40 ==== 
 * signature: int __cdecl FUN_1000cd40(int param_1)
 * body: 1000cd40-1000cdfb
 */

int __cdecl FUN_1000cd40(int param_1)

{
  HGLOBAL pvVar1;
  SIZE_T SVar2;
  int iVar3;
  
  iVar3 = 0;
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b0);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b4);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1b8);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1bc);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c0);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c4);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1c8);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  pvVar1 = *(HGLOBAL *)(*(int *)(param_1 + 4) + 0x1cc);
  if (pvVar1 != (HGLOBAL)0x0) {
    SVar2 = GlobalSize(pvVar1);
    iVar3 = SVar2 + 8 + iVar3;
  }
  return iVar3;
}


