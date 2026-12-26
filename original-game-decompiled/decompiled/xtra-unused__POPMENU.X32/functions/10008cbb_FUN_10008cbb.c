
/* ==== FUN_10008cbb @ 10008cbb ==== 
 * signature: uint __thiscall FUN_10008cbb(void * this, int param_1, uint param_2)
 * body: 10008cbb-10008d63;10008d69-10008da9
 */

uint __thiscall FUN_10008cbb(void *this,int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  LPCSTR lpString;
  HDC hdc;
  BOOL BVar3;
  tagSIZE *psizl;
  uint local_20;
  uint local_1c;
  tagSIZE local_10;
  uint local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    uVar2 = FUN_10002ca0(param_1);
    local_20 = 0;
    local_8 = uVar2;
    for (local_1c = 0; local_1c < uVar2; local_1c = local_1c + 1) {
      psizl = &local_10;
      iVar1 = 1;
      lpString = (LPCSTR)(local_1c + param_1);
      hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
      BVar3 = GetTextExtentPoint32A(hdc,lpString,iVar1,psizl);
      if (BVar3 == 0) {
        FUN_10006d90();
        return 0;
      }
      local_20 = local_20 + (local_10.cx & 0xffffU);
      if (param_2 < local_20) {
        return local_1c;
      }
    }
  }
  return local_8;
}


