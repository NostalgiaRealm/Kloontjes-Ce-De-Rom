
/* ==== FUN_00458950 @ 00458950 ==== 
 * signature: uint __stdcall FUN_00458950(short param_1, undefined2 param_2, uint param_3)
 * body: 00458950-00458c2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00458950(short param_1,undefined2 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar13 = DAT_0052b0b8;
  uVar12 = DAT_0052ae64;
  uVar11 = DAT_0052ad28;
  uVar10 = DAT_0052ad10;
  uVar9 = DAT_0052ad00;
  uVar8 = DAT_0052a478;
  uVar7 = DAT_00529b1c;
  uVar6 = DAT_00529ae0;
  uVar5 = DAT_005280e4;
  uVar4 = DAT_005280dc;
  uVar3 = DAT_005280d8;
  uVar14 = DAT_005280d4;
  uVar2 = DAT_00527774;
  uVar1 = DAT_00527718;
  switch(param_2) {
  case 1:
    uVar14 = DAT_00527ed0;
    if (param_1 == 1) {
      DAT_00527ed0 = param_3 & 0xffff;
    }
    break;
  case 2:
    uVar14 = DAT_0052b1c8;
    if (param_1 == 1) {
      DAT_0052b1c8 = param_3 & 0xffff;
    }
    break;
  case 3:
    uVar14 = GetSystemMetrics(2);
    break;
  case 4:
    uVar14 = GetSystemMetrics(3);
    break;
  case 5:
    uVar14 = (uint)DAT_005280bc;
    if (param_1 == 1) {
      DAT_005280bc = (short)param_3;
    }
    break;
  case 6:
    uVar14 = (uint)DAT_005280c4;
    if (param_1 == 1) {
      _DAT_005280c8 = 0xffff;
      DAT_005280c4 = (short)param_3;
    }
    break;
  case 7:
    uVar14 = DAT_005280cc;
    if (param_1 == 1) {
      DAT_005280cc = (int)(short)param_3;
    }
    break;
  case 8:
    uVar14 = (uint)DAT_005280d0;
    if (param_1 == 1) {
      DAT_005280d0 = (short)param_3;
    }
    break;
  case 9:
    if (param_1 == 1) {
      DAT_005280d4 = param_3;
    }
    break;
  case 10:
    uVar14 = uVar3;
    if (param_1 == 1) {
      DAT_005280d8 = param_3;
    }
    break;
  case 0xb:
    uVar14 = uVar4;
    if (param_1 == 1) {
      DAT_005280dc = param_3;
    }
    break;
  case 0xc:
    uVar14 = (uint)DAT_005280e0;
    if (param_1 == 1) {
      DAT_005280e0 = (short)param_3;
    }
    break;
  case 0xd:
    uVar14 = uVar5;
    if (param_1 == 1) {
      DAT_005280e4 = param_3;
    }
    break;
  case 0xe:
    uVar14 = uVar10;
    if (param_1 == 1) {
      DAT_0052ad10 = param_3;
    }
    break;
  case 0xf:
    uVar14 = uVar7;
    if (param_1 == 1) {
      DAT_00529b1c = param_3;
    }
    break;
  case 0x10:
    uVar14 = uVar13;
    if (param_1 == 1) {
      DAT_0052b0b8 = param_3;
    }
    break;
  case 0x11:
    uVar14 = uVar9;
    if (param_1 == 1) {
      DAT_0052ad00 = param_3;
    }
    break;
  default:
    uVar14 = 0;
    break;
  case 0x13:
    uVar14 = uVar8;
    if (param_1 == 1) {
      DAT_0052a478 = param_3;
    }
    break;
  case 0x14:
    uVar14 = uVar12;
    if (param_1 == 1) {
      DAT_0052ae64 = param_3;
    }
    break;
  case 0x15:
    uVar14 = DAT_00536728;
    break;
  case 0x16:
    uVar14 = DAT_0052a434;
    break;
  case 0x17:
    uVar14 = uVar11;
    if (param_1 == 1) {
      DAT_0052ad28 = param_3;
    }
    break;
  case 0x18:
    uVar14 = uVar6;
    if (param_1 == 1) {
      DAT_00529ae0 = param_3;
    }
    break;
  case 0x1a:
    uVar14 = uVar1;
    if (param_1 == 1) {
      DAT_00527718 = param_3;
    }
    break;
  case 0x1b:
    uVar14 = DAT_005280e8;
    break;
  case 0x1c:
    uVar14 = _DAT_005278ec;
    if (param_1 == 1) {
      _DAT_005278ec = param_3;
    }
    break;
  case 0x1e:
    uVar14 = uVar2;
    if (param_1 == 1) {
      DAT_00527774 = param_3;
    }
  }
  return uVar14;
}


