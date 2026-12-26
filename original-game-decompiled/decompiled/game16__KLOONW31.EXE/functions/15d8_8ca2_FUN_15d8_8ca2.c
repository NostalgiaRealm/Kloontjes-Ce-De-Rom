
/* ==== FUN_15d8_8ca2 @ 15d8:8ca2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_8ca2(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 15d8:8ca2-15d8:8cc6;15d8:8cdc-15d8:8cf0;15d8:8cf2-15d8:8cf6;15d8:8cf8-15d8:8cfc;15d8:8cfe-15d8:8d02;15d8:8d04-15d8:8d08;15d8:8d0a-15d8:8d0e;15d8:8d10-15d8:8d14;15d8:8d16-15d8:8d1a;15d8:8d1c-15d8:8d20;15d8:8d22-15d8:8d3e
 */

undefined4 __stdcall16far FUN_15d8_8ca2(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 local_6;
  int local_4;
  
  uVar3 = 0;
  local_6 = 0;
  if (param_3 == 0) {
    uVar2 = 0;
    switch(param_2) {
    case 0:
      local_4 = -0x66;
      break;
    case 1:
      local_4 = -0x65;
      break;
    case 2:
      local_4 = -1;
      break;
    case 3:
      local_4 = -2;
      break;
    case 4:
      local_4 = -3;
      break;
    case 5:
      local_4 = -4;
      break;
    case 6:
      local_4 = -5;
      break;
    case 7:
      local_4 = -6;
      break;
    case 8:
      local_4 = -7;
      break;
    case 9:
      local_4 = -8;
      break;
    default:
      goto switchD_15d8_8cc2_default;
    }
  }
  else {
switchD_15d8_8cc2_default:
    uVar2 = 0x8004;
    uVar3 = 1;
    local_6 = 0x8004;
  }
  uVar1 = FUN_14e0_0560(local_4);
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = uVar2;
  return CONCAT22(local_6,uVar3);
}


