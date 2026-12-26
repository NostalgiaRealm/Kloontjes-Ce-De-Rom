
/* ==== FUN_10008f14 @ 10008f14 ==== 
 * signature: undefined __thiscall FUN_10008f14(void * this, short * param_1)
 * body: 10008f14-10009026
 */

void __thiscall FUN_10008f14(void *this,short *param_1)

{
  int iVar1;
  int iVar2;
  HDC pHVar3;
  undefined4 local_8;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    local_8 = 2;
    (**(code **)(**(int **)((int)this + 4) + 0x48))(*(undefined4 *)((int)this + 0x11c),&local_8);
    (**(code **)(*(int *)this + 0x94))((int)param_1[1],(int)*param_1);
    iVar1 = (int)*param_1;
    iVar2 = param_1[3] + -1;
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    LineTo(pHVar3,iVar2,iVar1);
    iVar1 = param_1[2] + -1;
    iVar2 = param_1[3] + -1;
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    LineTo(pHVar3,iVar2,iVar1);
    iVar1 = param_1[2] + -1;
    iVar2 = (int)param_1[1];
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    LineTo(pHVar3,iVar2,iVar1);
    iVar1 = (int)*param_1;
    iVar2 = (int)param_1[1];
    pHVar3 = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    LineTo(pHVar3,iVar2,iVar1);
  }
  return;
}


