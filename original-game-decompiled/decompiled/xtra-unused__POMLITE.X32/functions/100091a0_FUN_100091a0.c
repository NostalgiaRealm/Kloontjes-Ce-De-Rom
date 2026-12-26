
/* ==== FUN_100091a0 @ 100091a0 ==== 
 * signature: byte * __thiscall FUN_100091a0(void * this, int param_1, int param_2)
 * body: 100091a0-10009383
 */

byte * __thiscall FUN_100091a0(void *this,int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iStack_28;
  code *local_24;
  code *pcStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  pbVar10 = (byte *)0x0;
  local_24 = *(code **)(*(int *)this + 0x1c);
  (*local_24)();
  FUN_10003e50(&iStack_28,&uStack_14,&uStack_18);
  if (*(int *)((int)this + 0x18) == 0) {
    if (*(int *)(*(int *)((int)this + 0x1c) + 0xc) == 0) {
      pcStack_20 = *(code **)(*(int *)this + 0x14);
      iVar2 = (*pcStack_20)();
      iVar9 = *(int *)(iVar2 + 4) + iStack_28;
      iVar2 = (*pcStack_20)();
      iVar2 = *(int *)(iVar2 + 8);
      iVar3 = (*pcStack_20)();
      iStack_1c = *(int *)(iVar3 + 4);
      puVar4 = (undefined4 *)(*pcStack_20)();
      uStack_10 = *puVar4;
      iStack_c = iStack_1c;
      iStack_8 = iVar2;
      iStack_4 = iVar9;
      pvVar5 = (void *)FUN_1000b70f(0x34);
      piVar6 = (int *)0x0;
      if (pvVar5 != (void *)0x0) {
        puVar4 = (undefined4 *)(*local_24)();
        piVar6 = FUN_10009c40(pvVar5,&uStack_10,*puVar4);
      }
      FUN_10011dcf(*(void **)((int)this + 0x1c),piVar6);
    }
    piVar6 = *(int **)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 8);
    piVar7 = (int *)(*local_24)();
    if (*(int *)(*(int *)(*piVar7 + 8) + 0x30) != piVar6[10]) {
      piVar7 = (int *)(*local_24)();
      iVar2 = *(int *)(*(int *)(*piVar7 + 8) + 0x30);
      pvVar5 = (void *)FUN_10009390((int)this);
      FUN_10009150(pvVar5,iVar2);
    }
    while( true ) {
      pbVar8 = FUN_1000a210(piVar6,pbVar10 + param_1,param_2 - (int)pbVar10);
      pbVar10 = pbVar10 + (int)pbVar8;
      iVar2 = (**(code **)(*piVar6 + 0x14))();
      iVar2 = *(int *)(iVar2 + 0xc);
      if (param_2 <= (int)pbVar10) break;
      pcVar1 = *(code **)(*(int *)this + 0x14);
      iVar3 = (*pcVar1)();
      if (*(int *)(iVar3 + 0xc) < iStack_28 + iVar2) {
        *(undefined4 *)((int)this + 0x18) = 1;
        break;
      }
      pcStack_20 = (code *)FUN_1000b70f(0x34);
      if (pcStack_20 == (code *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        iVar9 = iStack_28 + iVar2;
        iVar3 = (*pcVar1)();
        iStack_1c = *(int *)(iVar3 + 8);
        puVar4 = (undefined4 *)(*pcVar1)();
        uStack_10 = *puVar4;
        iStack_8 = iStack_1c;
        iStack_c = iVar2;
        iStack_4 = iVar9;
        puVar4 = (undefined4 *)(*local_24)();
        piVar6 = FUN_10009c40(pcStack_20,&uStack_10,*puVar4);
      }
      FUN_10011dcf(*(void **)((int)this + 0x1c),piVar6);
    }
  }
  if (((*(int *)((int)this + 0x18) != 0) && (*(void **)((int)this + 0x20) != (void *)0x0)) &&
     ((int)pbVar10 < param_2)) {
    pbVar8 = FUN_100091a0(*(void **)((int)this + 0x20),(int)(pbVar10 + param_1),
                          param_2 - (int)pbVar10);
    pbVar10 = pbVar10 + (int)pbVar8;
  }
  return pbVar10;
}


