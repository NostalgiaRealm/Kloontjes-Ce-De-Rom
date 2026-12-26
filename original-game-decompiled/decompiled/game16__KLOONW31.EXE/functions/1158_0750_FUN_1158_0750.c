
/* ==== FUN_1158_0750 @ 1158:0750 ==== 
 * signature: undefined2 __stdcall16far FUN_1158_0750(undefined2 param_1)
 * body: 1158:0750-1158:0762;1158:07b2-1158:07b6;1158:07b8-1158:07bc;1158:07be-1158:07c6;1158:07c8-1158:07d0;1158:07d2-1158:07da;1158:07dc-1158:07e4;1158:07e6-1158:07ee;1158:07f0-1158:07f8
 */

undefined2 __stdcall16far FUN_1158_0750(undefined2 param_1)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0x20:
    uVar1 = 0xd;
    break;
  default:
    uVar1 = 9;
    break;
  case 2:
  case 10:
  case 0x22:
  case 0x26:
    return 10;
  case 3:
  case 0xb:
  case 0x21:
  case 0x25:
    return 0xc;
  case 4:
  case 0xc:
    return 4;
  case 5:
  case 0xd:
    return 3;
  case 6:
  case 0xe:
    return 7;
  case 7:
  case 0xf:
    uVar1 = 0xf;
  }
  return uVar1;
}


