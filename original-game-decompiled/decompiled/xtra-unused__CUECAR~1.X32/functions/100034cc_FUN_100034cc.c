
/* ==== FUN_100034cc @ 100034cc ==== 
 * signature: undefined __thiscall FUN_100034cc(void * this, int param_1)
 * body: 100034cc-100035ab
 */

void __thiscall FUN_100034cc(void *this,int param_1)

{
  int iVar1;
  CDC *this_00;
  CPalette *pCVar2;
  int *piVar3;
  int *piVar4;
  tagRECT local_10;
  
  piVar4 = (int *)((int)this + 0x3c);
  iVar1 = FUN_10001df9((int)piVar4);
  if (iVar1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
LAB_100034ff:
    if ((*(byte *)(param_1 + 0x10) & 0x10) != 0) {
      piVar3 = (int *)((int)this + 0x8c);
      iVar1 = FUN_10001df9((int)piVar3);
      if (iVar1 != 0) goto LAB_1000352d;
    }
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) goto LAB_1000352f;
    piVar3 = (int *)((int)this + 0xb4);
    iVar1 = FUN_10001df9((int)piVar3);
    if (iVar1 == 0) goto LAB_1000352f;
  }
  else {
    piVar3 = (int *)((int)this + 100);
    iVar1 = FUN_10001df9((int)piVar3);
    if (iVar1 == 0) goto LAB_100034ff;
  }
LAB_1000352d:
  piVar4 = piVar3;
LAB_1000352f:
  this_00 = (CDC *)FUN_10010413(*(void **)(param_1 + 0x18));
  CopyRect(&local_10,(RECT *)(param_1 + 0x1c));
  pCVar2 = *(CPalette **)((int)this + 0xdc);
  if (pCVar2 == (CPalette *)0x0) {
    pCVar2 = FUN_10002053(this_00,0);
  }
  else {
    pCVar2 = CDC::SelectPalette(this_00,pCVar2,0);
    RealizePalette(*(HDC *)(this_00 + 4));
  }
  (**(code **)(*piVar4 + 0x18))(this_00,&local_10);
  if (((pCVar2 != (CPalette *)0x0) &&
      (pCVar2 = CDC::SelectPalette(this_00,pCVar2,0), *(int *)((int)this + 0xdc) == 0)) &&
     (pCVar2 != (CPalette *)0x0)) {
    (**(code **)(*(int *)pCVar2 + 4))(1);
  }
  return;
}


