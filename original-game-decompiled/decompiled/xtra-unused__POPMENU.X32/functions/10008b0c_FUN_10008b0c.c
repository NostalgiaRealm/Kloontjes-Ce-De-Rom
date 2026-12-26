
/* ==== FUN_10008b0c @ 10008b0c ==== 
 * signature: undefined __thiscall FUN_10008b0c(void * this, LPCSTR param_1, int param_2)
 * body: 10008b0c-10008c38
 */

void __thiscall FUN_10008b0c(void *this,LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC pHVar2;
  tagPOINT *lppt;
  UINT UVar3;
  uint local_18;
  int local_10;
  tagPOINT local_c;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      local_10 = FUN_10002ca0((int)param_1);
    }
    else {
      local_10 = param_2;
    }
    lppt = &local_c;
    pHVar2 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    GetCurrentPositionEx(pHVar2,lppt);
    UVar3 = 0x19;
    pHVar2 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    UVar3 = SetTextAlign(pHVar2,UVar3);
    local_18 = FUN_1002675f((uint *)((int)this + 8));
    iVar1 = FUN_10006f2b((int)this);
    if (iVar1 != 0) {
      local_18 = local_18 & 0xffff | (local_18 >> 0x10 & 0xff) << 0x10 | 0x2000000;
    }
    pHVar2 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    SetTextColor(pHVar2,local_18);
    pHVar2 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    TextOutA(pHVar2,local_c.x,local_c.y,param_1,local_10);
    pHVar2 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    SetTextAlign(pHVar2,UVar3);
  }
  return;
}


