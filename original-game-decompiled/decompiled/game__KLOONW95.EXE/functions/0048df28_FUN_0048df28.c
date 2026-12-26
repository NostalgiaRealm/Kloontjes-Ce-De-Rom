
/* ==== FUN_0048df28 @ 0048df28 ==== 
 * signature: undefined __stdcall FUN_0048df28(int * param_1, int * param_2, short param_3, short param_4, char param_5, uint * param_6)
 * body: 0048df28-0048ee1e
 */

void FUN_0048df28(int *param_1,int *param_2,short param_3,short param_4,char param_5,uint *param_6)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  uint *puVar7;
  int *piVar8;
  byte local_144 [264];
  int *local_3c;
  int local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  short local_6;
  
  sVar4 = FUN_0047d132(param_1);
  local_c = CONCAT22(local_c._2_2_,sVar4);
  switch(param_3) {
  case 0xb:
  case 0xc:
    uVar6 = FUN_00490086(param_2,FUN_00492f46,(short *)&local_c,0x23);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492c53(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x25);
      return;
    }
    break;
  case 0xd:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x4f);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492c9d(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x50);
      return;
    }
    break;
  case 0xe:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x51);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492cc2(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x52);
      return;
    }
    break;
  case 0xf:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x53);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492ce7(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x54);
      return;
    }
    break;
  case 0x10:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x55);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492d0c(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x56);
      return;
    }
    break;
  case 0x11:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x57);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492d31(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x58);
      return;
    }
    break;
  case 0x12:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x59);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492d56(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x5a);
      return;
    }
    break;
  case 0x13:
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x5b);
    if ((char)uVar6 == '\0') {
      return;
    }
    uVar6 = FUN_00492d7b(&local_c);
    if ((char)uVar6 == '\0') {
      FUN_004816b1(0x5c);
      return;
    }
    break;
  default:
    if (param_4 == 10) {
      FUN_0048ffe5(param_2,FUN_00492f0a,(short *)&local_c);
      uVar5 = FUN_00492904(local_c);
      param_6[1] = uVar5;
      return;
    }
    uVar6 = FUN_00490086(param_2,FUN_00492f0a,(short *)&local_c,0x23);
    if ((char)uVar6 == '\0') {
      return;
    }
    if ((2 < param_4) &&
       (((param_4 < 8 || (param_4 == 0x11)) && (uVar6 = FUN_00492c6f(&local_c), (char)uVar6 == '\0')
        ))) {
      FUN_004816b1(0x25);
      return;
    }
  }
  switch(param_4) {
  case 1:
    FUN_0048dc9f(&local_c,param_5,(int *)param_6);
    break;
  case 2:
    FUN_0048dcff(&local_c,param_5,(int *)param_6);
    break;
  case 3:
    uVar6 = FUN_0048db2a((short *)&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048d956(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 4:
    uVar6 = FUN_0048db2a((short *)&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048d9b5(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 5:
    uVar6 = FUN_0048db2a((short *)&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048da5b(&local_c,param_5,(int *)param_6,local_18);
    }
    break;
  case 6:
    FUN_0048dc01(&local_c,param_5,(int *)param_6);
    break;
  case 7:
    uVar6 = FUN_0048db2a((short *)&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048da15(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 8:
    FUN_0048dd78(&local_c,param_5,(int *)param_6);
    break;
  case 9:
    FUN_0048dc57((short *)&local_c,param_5,(int *)param_6);
    break;
  case 10:
    param_6[1] = (int)local_c._2_2_;
    break;
  case 0xb:
    uVar5 = FUN_00492b8d(&local_c);
    param_6[1] = uVar5;
    break;
  case 0xc:
    FUN_0048ddcb(&local_c,param_5,(int *)param_6);
    break;
  case 0xd:
    uVar5 = FUN_004932ba(&local_c);
    param_6[1] = uVar5;
    break;
  case 0xe:
    FUN_0048de5b((short *)&local_c,param_5,(int *)param_6);
    break;
  case 0xf:
    FUN_0048dea3((short *)&local_c,param_5,(int *)param_6);
    break;
  case 0x10:
    FUN_0048de13(&local_c,param_5,(int *)param_6);
    break;
  case 0x11:
    uVar6 = FUN_0048db2a((short *)&local_c,param_3,(int *)&local_18,(int *)&local_1c);
    if ((char)uVar6 != '\0') {
      FUN_0048dae4(&local_c,param_5,(int *)param_6,local_18,local_1c);
    }
    break;
  case 0x12:
    FUN_0048deeb(&local_c,param_5,(int *)param_6);
    break;
  case 0x13:
    FUN_0048dd5d(&local_c,param_6);
    break;
  case 0x14:
    if (param_5 == '\0') {
      local_14 = param_6 + 1;
      puVar7 = FUN_00491be6(&local_c);
      *local_14 = (uint)puVar7;
      if (puVar7 == (uint *)0x0) {
        FUN_004821f1(param_6,&DAT_00527070);
      }
      else {
        *param_6 = 1;
      }
    }
    else {
      bVar3 = FUN_004817ab((int *)param_6);
      if (bVar3) {
        FUN_00491c44(&local_c,(uint *)param_6[1]);
      }
    }
    break;
  case 0x15:
    uVar5 = FUN_00491cb5(&local_c);
    param_6[1] = (int)(char)uVar5;
    break;
  case 0x16:
    if (param_5 == '\0') {
      uVar6 = FUN_00491d9c(&local_c);
      param_6[1] = (uint)((char)uVar6 == '\0');
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00491dd3(&local_c,local_10 == 0);
      }
    }
    break;
  case 0x17:
    if (param_5 == '\0') {
      FUN_00492299(&local_c,local_144);
      local_14 = param_6 + 1;
      uVar5 = FUN_00482210(local_144);
      *local_14 = uVar5;
      if (uVar5 != 0) {
        *param_6 = 1;
      }
    }
    else {
      bVar3 = FUN_004817ab((int *)param_6);
      if (bVar3) {
        FUN_004821a8((undefined4 *)param_6[1],local_144);
        uVar5 = FUN_004923b1(&local_c,local_144);
        FUN_004825f0(DAT_00534a36,DAT_00534a3a);
        DAT_00534a36 = 4;
        DAT_00534a3a = (uint *)(int)(short)uVar5;
      }
    }
    break;
  case 0x18:
    FUN_00491ff5(&local_c,&local_30);
    param_6[1] = local_24 - local_2c;
    break;
  case 0x19:
    FUN_00491ff5(&local_c,&local_30);
    param_6[1] = local_28 - local_30;
    break;
  case 0x1a:
    uVar1 = FUN_00492164(&local_c);
    param_6[1] = (int)(short)CONCAT31(extraout_var,uVar1);
    break;
  case 0x1b:
    if (param_5 == '\0') {
      local_14._0_2_ = 1;
      FUN_0049219d(&local_c,(undefined2 *)&local_14);
      param_6[1] = (int)local_14._2_2_;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        local_14 = (uint *)CONCAT22((short)local_10,1);
        FUN_00492208(&local_c,(short *)&local_14);
      }
    }
    break;
  case 0x1c:
    if (param_5 == '\0') {
      FUN_00492259(&local_c,local_38);
      FUN_00479564(local_38,param_6);
    }
    else {
      uVar6 = FUN_0047953b((int *)param_6,local_38);
      if ((char)uVar6 != '\0') {
        FUN_0049226f(&local_c);
      }
    }
    break;
  case 0x1d:
    if (param_5 == '\0') {
      FUN_00491ff5(&local_c,&local_30);
      FUN_00478f26(&local_30,param_6);
    }
    else {
      FUN_00478efd((int *)param_6,&local_30);
      FUN_004920c7(&local_c,(short *)&local_30);
    }
    break;
  case 0x1e:
    if (param_5 == '\0') {
      uVar6 = FUN_00491cd7(&local_c);
      param_6[1] = (int)(short)uVar6;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00491d2e(&local_c,(short)local_10);
      }
    }
    break;
  case 0x1f:
    if (param_5 == '\0') {
      uVar5 = FUN_00491f4d(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00491e90(&local_c,local_10);
      }
    }
    break;
  case 0x20:
    if (param_5 == '\0') {
      uVar6 = FUN_00491e6d(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00491e42(&local_c,(char)local_10);
      }
    }
    break;
  case 0x21:
    if (param_5 == '\0') {
      bVar3 = FUN_0049305a((short *)&local_c);
      param_6[1] = (int)bVar3;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493036(&local_c,(char)local_10);
      }
    }
    break;
  case 0x22:
    if (param_5 == '\0') {
      uVar6 = FUN_00491fd2(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00491fa7(&local_c,(char)local_10);
      }
    }
    break;
  case 0x23:
    if (param_5 == '\0') {
      cVar2 = FUN_00493155((short *)&local_c);
      param_6[1] = (int)cVar2;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493141(&local_c,(char)local_10);
      }
    }
    break;
  case 0x24:
    if (param_5 == '\0') {
      bVar3 = FUN_0049317f((short *)&local_c);
      param_6[1] = (int)bVar3;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493165(&local_c,(char)local_10);
      }
    }
    break;
  case 0x25:
    uVar5 = FUN_00493ce0(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x26:
    if (param_5 == '\0') {
      local_14 = param_6 + 1;
      piVar8 = (int *)FUN_00493d57(&local_c);
      *local_14 = (uint)piVar8;
      if (piVar8 != (int *)0x0) {
        FUN_0048d913(piVar8);
        *param_6 = 6;
      }
    }
    else {
      bVar3 = FUN_0048d92b((int *)param_6,(int *)&local_3c);
      if (bVar3) {
        puVar7 = (uint *)FUN_00493d7c(&local_c,local_3c);
        FUN_004825f0(DAT_00534a36,DAT_00534a3a);
        DAT_00534a36 = 4;
        DAT_00534a3a = puVar7;
      }
    }
    break;
  case 0x27:
    if (param_5 != '\0') {
      bVar3 = FUN_0048183e(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_0049392a(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_004938df(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048ee12;
  case 0x28:
    if (param_5 == '\0') {
      uVar5 = FUN_0049397e(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493998(&local_c,(char)local_10);
      }
    }
    break;
  case 0x29:
    if (param_5 == '\0') {
      uVar5 = FUN_004939bc(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004939d6(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2a:
    if (param_5 == '\0') {
      uVar5 = FUN_004939fa(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493a14(&local_c,(short)local_10);
      }
    }
    break;
  case 0x2b:
    if (param_5 == '\0') {
      uVar5 = FUN_00493a39(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493a53(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2c:
    if (param_5 == '\0') {
      uVar5 = FUN_00493a77(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493a91(&local_c,(char)local_10);
      }
    }
    break;
  case 0x2d:
    if (param_5 == '\0') {
      uVar6 = FUN_00493ab5(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493ad2(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x2e:
    if (param_5 == '\0') {
      uVar6 = FUN_00493b16(&local_c);
      param_6[1] = (int)(char)uVar6;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493b37(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x2f:
    if (param_5 == '\0') {
      uVar5 = FUN_00493ba4(&local_c);
      param_6[1] = (int)(char)uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493bbf(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x30:
    uVar5 = FUN_00493755(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x31:
    uVar5 = FUN_0049378e(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x32:
    uVar5 = FUN_004937c7(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x33:
    if (param_5 != '\0') {
      bVar3 = FUN_0048183e(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_00493598(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_00493558(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048ee12;
  case 0x34:
    if (param_5 != '\0') {
      bVar3 = FUN_0048183e(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_00493633(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_004935e7(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048ee12;
  case 0x35:
    if (param_5 == '\0') {
      uVar5 = FUN_00493714(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_0049372f(&local_c,(char)local_10);
      }
    }
    break;
  case 0x36:
    if (param_5 == '\0') {
      uVar5 = FUN_00493698(&local_c);
      param_6[1] = uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004936b2(&local_c,(short)local_10);
      }
    }
    break;
  case 0x37:
    if (param_5 == '\0') {
      cVar2 = FUN_004936d7(&local_c);
      param_6[1] = (int)cVar2;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_004936f0(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x38:
    if (param_5 == '\0') {
      uVar5 = FUN_0049382c(&local_c);
      param_6[1] = (int)(char)uVar5;
    }
    else {
      bVar3 = FUN_004818c9((int *)param_6,&local_10);
      if (bVar3) {
        FUN_00493800(&local_c,'\x01' - (local_10 == 0));
      }
    }
    break;
  case 0x39:
    if (param_5 != '\0') {
      bVar3 = FUN_0048183e(param_6,&local_6);
      if (!bVar3) {
        return;
      }
      FUN_0049388b(&local_c,(int)local_6);
      return;
    }
    uVar5 = FUN_0049384b(&local_c);
    param_6[1] = uVar5;
    goto LAB_0048ee12;
  case 0x3a:
    uVar5 = FUN_00493c03(&local_c);
    param_6[1] = uVar5;
    break;
  case 0x3b:
    bVar3 = FUN_004818c9(&DAT_0053497e,&local_20);
    if (!bVar3) {
      return;
    }
    FUN_00482582();
    local_14 = param_6 + 1;
    uVar5 = FUN_00493cb1(&local_c,local_20);
    goto LAB_0048ee09;
  case 0x3c:
    bVar3 = FUN_004818c9(&DAT_0053497e,&local_20);
    if (bVar3) {
      FUN_00482582();
      uVar5 = FUN_00493d05(&local_c);
      param_6[1] = uVar5;
    }
    break;
  case 0x3d:
    bVar3 = FUN_004818c9(&DAT_0053497e,&local_20);
    if (bVar3) {
      FUN_00482582();
      uVar5 = FUN_00493d2e(&local_c);
      param_6[1] = uVar5;
    }
    break;
  case 0x3e:
    local_14 = param_6 + 1;
    uVar5 = FUN_00493c28(&local_c);
LAB_0048ee09:
    *local_14 = uVar5;
    if (uVar5 == 0) {
      return;
    }
LAB_0048ee12:
    *param_6 = 8;
  }
  return;
}


