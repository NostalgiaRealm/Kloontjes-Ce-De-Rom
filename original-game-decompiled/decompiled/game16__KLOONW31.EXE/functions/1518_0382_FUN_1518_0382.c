
/* ==== FUN_1518_0382 @ 1518:0382 ==== 
 * signature: ulong __stdcall16far FUN_1518_0382(ulong * param_1, undefined2 param_2)
 * body: 1518:0382-1518:03ac;1518:03cc-1518:03d8;1518:03da-1518:03e0;1518:03e2-1518:03e8;1518:03ea-1518:03f0;1518:03f2-1518:03f8;1518:03fa-1518:0400;1518:0402-1518:0408;1518:040a-1518:0410;1518:0412-1518:0418;1518:041a-1518:0420;1518:0422-1518:0428;1518:042a-1518:0430;1518:0432-1518:0438;1518:043a-1518:0440;1518:0442-1518:047d
 */

ulong __stdcall16far FUN_1518_0382(ulong *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 in_DX;
  ulong local_6;
  
  iVar2 = FUN_1010_0052(*param_1);
  switch(*(undefined1 *)(iVar2 + 0xe)) {
  case 1:
    local_6._0_2_ = 400;
    break;
  case 2:
    local_6._0_2_ = 0x191;
    break;
  case 3:
    local_6._0_2_ = 0x29;
    break;
  case 4:
    local_6._0_2_ = 100;
    break;
  case 5:
    local_6._0_2_ = 0x9d;
    break;
  case 6:
    local_6._0_2_ = 0x65;
    break;
  case 7:
    local_6._0_2_ = 0x192;
    break;
  case 8:
    local_6._0_2_ = 0x193;
    break;
  case 9:
    local_6._0_2_ = 0x45;
    break;
  case 10:
    local_6._0_2_ = 0x194;
    break;
  case 0xb:
    local_6._0_2_ = 0xdc;
    break;
  case 0xc:
    local_6._0_2_ = 0x215;
    break;
  case 0xd:
    local_6._0_2_ = 0x216;
    break;
  case 0xe:
    cVar1 = FUN_1610_42e6(*param_1);
    if (cVar1 == '\0') goto switchD_1518_03a8_caseD_f;
    local_6._0_2_ = 99;
    break;
  case 0xf:
switchD_1518_03a8_caseD_f:
    iVar2 = FUN_1010_0052(*param_1);
    return *(ulong *)(iVar2 + 0x20);
  default:
    local_6._0_2_ = 0x28;
  }
  local_6 = (ulong)(uint)local_6;
  return local_6;
}


