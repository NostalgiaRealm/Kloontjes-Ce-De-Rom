
/* ==== FUN_1000ad30 @ 1000ad30 ==== 
 * signature: undefined4 __stdcall FUN_1000ad30(int * param_1, wchar_t * param_2)
 * body: 1000ad30-1000adcd
 */

undefined4 FUN_1000ad30(int *param_1,wchar_t *param_2)

{
  HRESULT HVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_EDI;
  LPMALLOC local_4;
  
  uVar4 = 0;
  local_4 = (IMalloc *)0x0;
  HVar1 = CoGetMalloc(1,&local_4);
  if (HVar1 == 0) {
    iVar2 = FUN_100125c2(param_2);
    pvVar3 = (*local_4->lpVtbl->Alloc)(local_4,iVar2 * 2 + 2);
    *param_1 = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      uVar4 = 0x80040002;
      goto LAB_1000ad88;
    }
  }
  else {
    iVar2 = FUN_100125c2(param_2);
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,iVar2 * 2 + 2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0x80040002;
      goto LAB_1000ad88;
    }
  }
  _wcscpy((wchar_t *)*param_1,param_2);
LAB_1000ad88:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return uVar4;
}


