
/* ==== FUN_10002ef4 @ 10002ef4 ==== 
 * signature: undefined4 __thiscall FUN_10002ef4(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, int * param_8)
 * body: 10002ef4-10003afa;10003bbb-10003c56
 */

undefined4 __thiscall
FUN_10002ef4(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,int *param_8)

{
  byte bVar1;
  CSplitterWnd *this_00;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  undefined4 local_30;
  LPVOID local_24;
  int *local_18;
  uint local_c;
  uint local_8;
  
  local_30 = 0;
  this_00 = (CSplitterWnd *)*param_8;
  iVar12 = param_8[1];
  local_24 = (LPVOID)0x0;
  local_18 = (int *)0x0;
  local_8 = 0;
  bVar3 = false;
  bVar2 = false;
  switch(param_2) {
  case 1:
    iVar5 = 0;
    iVar12 = FUN_10025c07(param_3,1);
    local_8 = FUN_10005f91(param_1,param_8,iVar12,iVar5);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 2:
    local_24 = (LPVOID)FUN_10026f52(this_00);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 3:
    local_8 = FUN_10026db2((int *)this_00);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 4:
    iVar5 = FUN_10006c70(iVar12);
    if (((iVar5 == 0) && (iVar12 = FUN_10006c90(iVar12), iVar12 == 1)) && (param_8[5] == 0)) {
      FUN_100059cd(param_1,0x1003e25c,0x3ed);
      local_8 = 0xffffe0a2;
    }
    else {
      pcVar6 = (char *)FUN_10025c07(param_3,2);
      iVar12 = FUN_10025c07(param_3,1);
      local_8 = FUN_100271e0(this_00,iVar12,pcVar6);
    }
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 5:
    iVar5 = FUN_10006c70(iVar12);
    if (((iVar5 == 0) && (iVar12 = FUN_10006c90(iVar12), iVar12 == 1)) && (param_8[5] == 0)) {
      FUN_100059cd(param_1,0x1003e260,0x3ed);
      local_8 = 0xffffe0a2;
    }
    else {
      pcVar6 = (char *)FUN_10025c07(param_3,2);
      iVar12 = FUN_10025c07(param_3,1);
      local_8 = FUN_10027240(this_00,iVar12,pcVar6);
    }
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 6:
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_100272a0(this_00,pcVar6);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 7:
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_100279e9(this_00,pcVar6);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 8:
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_10027a60(this_00,pcVar6);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 9:
    uVar7 = FUN_10025c07(param_3,1);
    local_24 = (LPVOID)FUN_10027b69(this_00,uVar7);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 10:
    uVar7 = FUN_10025c07(param_3,2);
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_10027ad7(this_00,pcVar6,uVar7);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 0xb:
    local_24 = (LPVOID)FUN_1002712b((int)this_00);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 0xc:
    local_24 = (LPVOID)FUN_10027076((int)this_00);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 0xd:
    iVar12 = 0;
    piVar10 = (int *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005d3b((int)param_1,param_8,piVar10,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0xe:
    local_18 = (int *)FUN_10027451((int)this_00);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0xf:
    local_8 = FUN_100274de((int *)this_00);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x10:
    puVar9 = (undefined4 *)FUN_10025c07(param_3,2);
    uVar7 = *puVar9;
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_10028078(this_00,pcVar6,uVar7);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x11:
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_10028128(this_00,pcVar6);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x12:
    puVar9 = (undefined4 *)FUN_10025c07(param_3,2);
    uVar7 = *puVar9;
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_100281e5(this_00,pcVar6,uVar7);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x13:
    pcVar6 = (char *)FUN_10025c07(param_3,1);
    local_8 = FUN_10028263(this_00,pcVar6);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x14:
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    local_8 = FUN_100273d6(this_00,*puVar9);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 0x15:
    local_18 = (int *)FUN_100273fc((int)this_00);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x16:
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    local_8 = FUN_100275fb(this_00,*puVar9);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    break;
  case 0x17:
    local_18 = (int *)FUN_10027621((int)this_00);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x18:
    iVar12 = 0;
    uVar7 = FUN_10025c07(param_3,1);
    local_8 = FUN_10006055((int)param_1,param_8,uVar7,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x19:
    local_24 = (LPVOID)FUN_100063dc(param_1,param_8);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 0x1a:
    iVar12 = 0;
    piVar10 = (int *)FUN_10025c07(param_3,1);
    local_8 = FUN_100060bb((int)param_1,param_8,piVar10,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x1b:
    local_18 = (int *)FUN_100063fe(param_1,param_8);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x1c:
    iVar12 = 0;
    piVar10 = (int *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005b9b((int)param_1,param_8,piVar10,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x1d:
    local_18 = FUN_100061ac(param_1,param_8);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x1e:
    puVar11 = &local_c;
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    FUN_1001741e(param_1,*puVar9,(int *)puVar11);
    local_8 = (**(code **)(*(int *)this_00 + 0x4c))(&local_c);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    bVar2 = true;
    break;
  case 0x1f:
    pbVar8 = (byte *)FUN_10025c07(param_3,2);
    bVar4 = *pbVar8;
    pbVar8 = (byte *)FUN_10025c07(param_3,1);
    bVar1 = *pbVar8;
    pbVar8 = (byte *)FUN_10025c07(param_3,3);
    local_c = (uint)bVar4 * 0x100 + (uint)bVar1 + (uint)*pbVar8 * 0x10000;
    local_8 = (**(code **)(*(int *)this_00 + 0x4c))(&local_c);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    bVar2 = true;
    break;
  case 0x20:
    FUN_1002738a(this_00,&local_c);
    bVar4 = FUN_10017492(param_1,&local_c);
    local_8 = (uint)bVar4;
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x21:
    puVar11 = &local_c;
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    FUN_1001741e(param_1,*puVar9,(int *)puVar11);
    local_8 = (**(code **)(*(int *)this_00 + 0x50))(&local_c);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    bVar2 = true;
    break;
  case 0x22:
    pbVar8 = (byte *)FUN_10025c07(param_3,2);
    bVar4 = *pbVar8;
    pbVar8 = (byte *)FUN_10025c07(param_3,1);
    bVar1 = *pbVar8;
    pbVar8 = (byte *)FUN_10025c07(param_3,3);
    local_c = (uint)bVar4 * 0x100 + (uint)bVar1 + (uint)*pbVar8 * 0x10000;
    local_8 = (**(code **)(*(int *)this_00 + 0x50))(&local_c);
    FUN_10013db4(param_1,param_7,local_8);
    bVar3 = true;
    bVar2 = true;
    break;
  case 0x23:
    FUN_100273b0(this_00,&local_c);
    bVar4 = FUN_10017492(param_1,&local_c);
    local_8 = (uint)bVar4;
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x24:
    iVar12 = FUN_10025c07(param_3,1);
    local_8 = FUN_10026f81(this_00,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    bVar2 = true;
    bVar3 = true;
    break;
  case 0x25:
    local_24 = (LPVOID)FUN_10026fe6((int)this_00);
    FUN_10013d75(param_1,param_7,local_24);
    break;
  case 0x26:
    local_8 = FUN_10005ddd(param_1,param_8,(undefined4 *)param_8[3],0);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x27:
    if (param_6 == 3) {
      FUN_10004b55((int)param_1,this_00,(int *)param_8[4]);
    }
    else if (param_6 == 2) {
      FUN_10004b55((int)param_1,this_00,(int *)0x0);
    }
    FUN_10013db4(param_1,param_7,0);
    break;
  case 0x28:
    iVar12 = 0;
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005ddd(param_1,param_8,puVar9,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x29:
    FUN_10013e02((int)param_1,param_7,param_8[3]);
    break;
  case 0x2a:
    iVar12 = 0;
    puVar9 = (undefined4 *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005a0b((int)param_1,param_8,puVar9,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x2b:
    local_18 = (int *)FUN_10006153(param_1,param_8);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x2c:
    iVar12 = 0;
    piVar10 = (int *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005a56((int)param_1,param_8,piVar10,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x2d:
    local_18 = FUN_10006175(param_1,param_8,0);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x2e:
    iVar12 = 0;
    piVar10 = (int *)FUN_10025c07(param_3,1);
    local_8 = FUN_10005b08((int)param_1,param_8,piVar10,iVar12);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  case 0x2f:
    local_18 = FUN_100061e7(param_1,param_8,0);
    FUN_10013ddc(param_1,param_7,local_18);
    break;
  case 0x30:
    local_8 = (**(code **)(*(int *)this + 8))(param_1);
    FUN_10013db4(param_1,param_7,local_8);
    break;
  default:
    FUN_10006d90();
    local_30 = 0x800407df;
  }
  if (bVar2) {
    if (param_6 == 2) {
      FUN_100206e0((int)param_1,60000,0);
    }
    FUN_10020724((int)param_1);
  }
  if (bVar3) {
    FUN_10020753((int)param_1);
  }
  if (local_24 != (LPVOID)0x0) {
    FUN_1002dc20(local_24);
  }
  if (local_18 != (int *)0x0) {
    FUN_1002dc20(local_18);
  }
  return local_30;
}


