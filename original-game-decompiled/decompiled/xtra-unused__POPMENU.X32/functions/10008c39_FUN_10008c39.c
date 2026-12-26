
/* ==== FUN_10008c39 @ 10008c39 ==== 
 * signature: undefined2 __thiscall FUN_10008c39(void * this, LPCSTR param_1)
 * body: 10008c39-10008c99;10008c9f-10008cba
 */

undefined2 __thiscall FUN_10008c39(void *this,LPCSTR param_1)

{
  int iVar1;
  HDC hdc;
  BOOL BVar2;
  tagSIZE *psizl;
  tagSIZE local_14;
  undefined2 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    psizl = &local_14;
    iVar1 = FUN_10002ca0((int)param_1);
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    BVar2 = GetTextExtentPoint32A(hdc,param_1,iVar1,psizl);
    if (BVar2 != 0) {
      local_8 = (undefined2)local_14.cx;
    }
  }
  return local_8;
}


