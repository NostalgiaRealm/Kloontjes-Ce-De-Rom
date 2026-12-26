
/* ==== FUN_10003ff9 @ 10003ff9 ==== 
 * signature: undefined __thiscall FUN_10003ff9(void * this, undefined4 * param_1, undefined4 param_2, int param_3, int * param_4, undefined4 * param_5)
 * body: 10003ff9-10004400;10004469-10004470
 */

void __thiscall
FUN_10003ff9(void *this,undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [16];
  uint *local_24;
  void *local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004483;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_1c = param_4;
  local_20 = (void *)*param_4;
  local_38 = 0;
  local_3c = 0;
  local_24 = (uint *)0x0;
  *param_5 = 0;
  switch(param_2) {
  case 1:
    local_50 = *(uint *)((int)this + 0xc);
    FUN_1000b490(&local_50,(int)local_34);
    local_24 = (uint *)FUN_100166f6((int)local_34);
    break;
  case 2:
    local_24 = (uint *)FUN_100167b0(*(undefined4 *)((int)this + 0xc));
    break;
  case 3:
    local_24 = (uint *)FUN_10026f52(local_20);
    break;
  case 4:
    local_24 = (uint *)FUN_100273fc((int)local_20);
    break;
  case 5:
    FUN_1002738a(local_20,&local_14);
    if (param_3 == 0) {
      bVar2 = FUN_10017492(param_1,&local_14);
      local_18 = (uint)bVar2;
      local_24 = (uint *)FUN_100167b0(local_18);
    }
    else {
      local_24 = (uint *)FUN_1002e070(4);
      if (local_24 == (uint *)0x0) {
        puVar3 = FUN_10002d20(local_44,0xffffe0be);
        local_8 = 0;
        local_40 = *puVar3;
        __CxxThrowException_8(&local_40,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_1000447a();
      }
      *local_24 = local_14;
    }
    break;
  case 6:
    FUN_100273b0(local_20,&local_14);
    if (param_3 == 0) {
      bVar2 = FUN_10017492(param_1,&local_14);
      local_18 = (uint)bVar2;
      local_24 = (uint *)FUN_100167b0(local_18);
    }
    else {
      local_24 = (uint *)FUN_1002e070(4);
      if (local_24 == (uint *)0x0) {
        puVar3 = FUN_10002d20(local_4c,0xffffe0be);
        local_8 = 1;
        local_48 = *puVar3;
        __CxxThrowException_8(&local_48,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_10004471();
      }
      *local_24 = local_14;
    }
    break;
  case 7:
    local_24 = (uint *)FUN_10026fe6((int)local_20);
    break;
  case 8:
    local_24 = (uint *)FUN_10027621((int)local_20);
    break;
  case 9:
    local_24 = (uint *)FUN_100061ac(param_1,param_4);
    break;
  case 10:
    local_24 = (uint *)FUN_1000629c(param_1,param_4);
    break;
  case 0xb:
    local_24 = (uint *)FUN_100063dc(param_1,param_4);
    break;
  case 0xc:
    local_24 = (uint *)FUN_100062be(param_1,param_4);
    break;
  case 0xd:
    local_24 = (uint *)FUN_100063fe(param_1,param_4);
    break;
  case 0xe:
    local_24 = (uint *)FUN_10027451((int)local_20);
    if (param_3 == 1) {
      *local_24 = *local_24 + 1;
    }
    break;
  case 0xf:
    local_24 = (uint *)FUN_1002712b((int)local_20);
    break;
  case 0x10:
    local_24 = (uint *)FUN_10027076((int)local_20);
    break;
  case 0x11:
    local_24 = (uint *)FUN_100061e7(param_1,param_4,param_3);
    break;
  case 0x12:
    local_24 = (uint *)FUN_10006153(param_1,param_4);
    break;
  case 0x13:
    local_24 = (uint *)FUN_10006175(param_1,param_4,param_3);
    break;
  case 0x14:
    local_24 = (uint *)FUN_100138ae(0xb,8);
    uVar1 = ((uint *)local_1c[3])[1];
    *local_24 = *(uint *)local_1c[3];
    local_24[1] = uVar1;
    break;
  case 0x15:
  case 0x18:
  case 0x19:
    local_24 = (uint *)FUN_1000621e((int)param_1);
    break;
  case 0x16:
    local_24 = (uint *)FUN_100062e0((int)param_1);
    break;
  case 0x17:
    local_24 = (uint *)FUN_1000635e((int)param_1);
    break;
  case 0x1a:
    local_24 = (uint *)FUN_100167b0(1);
    break;
  default:
    FUN_10006d90();
  }
  FUN_1000448d();
  return;
}


