
/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: byte * __thiscall FUN_10001280(void * this, int param_1, int param_2, int param_3)
 * body: 10001280-10001413
 */

byte * __thiscall FUN_10001280(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  byte *pbVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pbVar9 = (byte *)0x0;
  while( true ) {
    do {
      piVar8 = this;
      this = (void *)FUN_100014b0((int)piVar8);
    } while (piVar8 != this);
    if (param_3 != 0) {
      puVar1 = (undefined4 *)(**(code **)(*piVar8 + 0x1c))();
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x20))();
      if (iVar2 == 0) {
        param_3 = 0;
      }
    }
    if (piVar8[6] != 0) goto LAB_100013c5;
    piVar8[0xc] = 0;
    if (piVar8[0xb] != 0) goto LAB_10001358;
    piVar3 = (int *)(**(code **)(*piVar8 + 0x1c))();
    iVar4 = FUN_10005870(*(int *)(*piVar3 + 8));
    iVar2 = piVar8[10];
    iVar5 = (**(code **)(*piVar8 + 0x14))();
    if (iVar2 + iVar4 <= *(int *)(iVar5 + 0xc)) break;
    piVar8[6] = 1;
    this = piVar8;
  }
  iVar2 = *piVar8;
  puVar1 = (undefined4 *)(**(code **)(iVar2 + 0x14))();
  uStack_10 = *puVar1;
  uStack_8 = puVar1[2];
  uStack_4 = puVar1[3];
  piVar3 = piVar8 + 0xb;
  iStack_c = piVar8[10];
  pvVar6 = (void *)FUN_10013a4b(0x28);
  if (pvVar6 == (void *)0x0) {
    *piVar3 = 0;
  }
  else {
    puVar1 = FUN_1000ef50(pvVar6,&uStack_10,0);
    *piVar3 = (int)puVar1;
  }
  puVar1 = (undefined4 *)(**(code **)(iVar2 + 0x1c))();
  (**(code **)(*(int *)*puVar1 + 0x14))(*piVar3);
LAB_10001358:
  iVar2 = (**(code **)(*(int *)piVar8[0xb] + 0x14))();
  iVar2 = *(int *)(iVar2 + 4);
  iVar4 = (**(code **)(*piVar8 + 0x14))();
  if ((iVar2 == *(int *)(iVar4 + 4)) && (iVar2 = FUN_1000f380(piVar8[0xb]), iVar2 != 0)) {
    for (; ((pbVar9[param_1] == 0xd || (pbVar9[param_1] == 10)) && ((int)pbVar9 < param_2));
        pbVar9 = pbVar9 + 1) {
    }
  }
  pbVar7 = FUN_1000f120((void *)piVar8[0xb],param_1,param_2);
  pbVar9 = pbVar9 + (int)pbVar7;
  FUN_100015c0(piVar8);
  if ((int)pbVar9 < param_2) {
    piVar8[6] = 1;
  }
LAB_100013c5:
  if (piVar8[6] != 0) {
    pvVar6 = (void *)piVar8[7];
    if (pvVar6 == (void *)0x0) {
      if (param_3 == 0) {
        return pbVar9;
      }
      iVar2 = param_2 - (int)pbVar9;
      pbVar7 = pbVar9 + param_1;
      FUN_10001520(piVar8);
      pvVar6 = (void *)FUN_100014b0((int)piVar8);
    }
    else {
      iVar2 = param_2 - (int)pbVar9;
      pbVar7 = pbVar9 + param_1;
    }
    pbVar7 = FUN_10001280(pvVar6,(int)pbVar7,iVar2,param_3);
    pbVar9 = pbVar9 + (int)pbVar7;
  }
  return pbVar9;
}


