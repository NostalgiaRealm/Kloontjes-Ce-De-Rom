
/* ==== FUN_1000efb4 @ 1000efb4 ==== 
 * signature: undefined4 __fastcall FUN_1000efb4(int * param_1)
 * body: 1000efb4-1000f016;1000f021-1000f03f;1000f07c-1000f0cd;1000f0d3-1000f0e9
 */

undefined4 __fastcall FUN_1000efb4(int *param_1)

{
  undefined4 uVar1;
  int local_18;
  undefined2 local_14;
  int local_12;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  
  switch((short)param_1[0x4b]) {
  case 1:
    local_18 = 2;
    break;
  default:
    return 0xffffdf92;
  case 4:
    local_18 = 0x10;
    break;
  case 8:
    local_18 = 0x100;
    break;
  case 0x10:
  case 0x18:
  case 0x20:
    local_18 = 0;
  }
  local_14 = 0x4d42;
  local_12 = param_1[0x4c] + 0xe;
  local_e = 0;
  local_c = 0;
  local_a = local_18 * 4 + 0x36;
  uVar1 = (**(code **)(*param_1 + 0x24))(&local_14,0xe,1);
  return uVar1;
}


