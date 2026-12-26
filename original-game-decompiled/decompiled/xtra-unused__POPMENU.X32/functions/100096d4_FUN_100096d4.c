
/* ==== FUN_100096d4 @ 100096d4 ==== 
 * signature: undefined4 __thiscall FUN_100096d4(void * this, undefined4 param_1, undefined4 param_2)
 * body: 100096d4-1000976d
 */

undefined4 __thiscall FUN_100096d4(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  HDC pHVar3;
  COLORREF color;
  BOOL BVar4;
  UINT type;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    iVar1 = (int)(short)param_2;
    iVar2 = (int)(short)param_1;
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    color = GetPixel(pHVar3,iVar2,iVar1);
    type = 1;
    iVar1 = (int)(short)param_2;
    iVar2 = (int)(short)param_1;
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    BVar4 = ExtFloodFill(pHVar3,iVar2,iVar1,color,type);
    if (BVar4 == 0) {
      local_8 = FUN_10007495(this,param_1,param_2);
    }
  }
  return local_8;
}


