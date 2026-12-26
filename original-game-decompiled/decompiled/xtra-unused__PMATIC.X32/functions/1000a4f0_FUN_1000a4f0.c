
/* ==== FUN_1000a4f0 @ 1000a4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000a4f0(void * param_1, int * param_2, UINT param_3)
 * body: 1000a4f0-1000a5b8;1000a5c9-1000a736
 */

undefined4 FUN_1000a4f0(void *param_1,int *param_2,UINT param_3)

{
  HGDIOBJ pvVar1;
  undefined4 *puVar2;
  HDC pHVar3;
  UINT UVar4;
  HBITMAP pHVar5;
  int iVar6;
  int *piVar7;
  int *this;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [36];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a737;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = GetStockObject(0xf);
  local_20 = FUN_1002163b(pvVar1);
  local_18 = FUN_10020f5b(param_1,local_20,0);
  this = (int *)0x0;
  FUN_10020f5b(param_1,local_18,0);
  puVar2 = (undefined4 *)FUN_10013a4b(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    this = FUN_10020bce(puVar2);
  }
  pHVar3 = (HDC)0x0;
  if (param_1 != (void *)0x0) {
    pHVar3 = *(HDC *)((int)param_1 + 4);
  }
  pHVar3 = CreateCompatibleDC(pHVar3);
  FUN_10020c5a(this,pHVar3);
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_1002e0d0;
    *puVar2 = &PTR_FUN_1002e510;
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_1002f278;
    local_8 = 0xffffffff;
    local_14 = puVar2;
  }
  if (param_3 != 0) {
    UVar4 = GetDeviceCaps(*(HDC *)((int)param_1 + 8),0xc);
    if (UVar4 != param_3) {
      pHVar5 = CreateBitmap(param_2[2] - *param_2,param_2[3] - param_2[1],1,param_3,(void *)0x0);
      FUN_10021652(puVar2,pHVar5);
      pvVar1 = (HGDIOBJ)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        pvVar1 = (HGDIOBJ)puVar2[1];
      }
      local_1c = FUN_10020de0((HDC)this[1],pvVar1);
      iVar6 = local_20;
      goto LAB_1000a66e;
    }
  }
  pHVar5 = CreateCompatibleBitmap
                     (*(HDC *)((int)param_1 + 4),param_2[2] - *param_2,param_2[3] - param_2[1]);
  FUN_10021652(puVar2,pHVar5);
  pvVar1 = (HGDIOBJ)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    pvVar1 = (HGDIOBJ)puVar2[1];
  }
  local_1c = FUN_10020de0((HDC)this[1],pvVar1);
  iVar6 = local_18;
LAB_1000a66e:
  FUN_10020f5b(this,iVar6,0);
  RealizePalette((HDC)this[1]);
  pHVar3 = (HDC)0x0;
  if (param_1 != (void *)0x0) {
    pHVar3 = *(HDC *)((int)param_1 + 4);
  }
  BitBlt((HDC)this[1],0,0,param_2[2] - *param_2,param_2[3] - param_2[1],pHVar3,*param_2,param_2[1],
         0xcc0020);
  pvVar1 = (HGDIOBJ)0x0;
  if (local_1c != 0) {
    pvVar1 = *(HGDIOBJ *)(local_1c + 4);
  }
  piVar7 = (int *)FUN_10020de0((HDC)this[1],pvVar1);
  FUN_10003220(local_4c,this,(int)piVar7,local_18);
  local_8 = 2;
  local_28 = FUN_10003720((int)local_4c);
  if (this != (int *)0x0) {
    (**(code **)(*this + 4))(1);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(1);
  }
  local_8 = 0xffffffff;
  local_24 = local_28;
  FUN_1000a741();
  *unaff_FS_OFFSET = local_10;
  return local_24;
}


