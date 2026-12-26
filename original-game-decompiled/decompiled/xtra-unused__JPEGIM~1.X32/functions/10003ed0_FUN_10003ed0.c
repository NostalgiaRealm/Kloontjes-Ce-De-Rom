
/* ==== FUN_10003ed0 @ 10003ed0 ==== 
 * signature: undefined4 __cdecl FUN_10003ed0(int * param_1)
 * body: 10003ed0-10004129
 */

undefined4 __cdecl FUN_10003ed0(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
LAB_10003ee4:
  do {
    if (param_1[0x60] == 0) {
      if (*(char *)(param_1[0x66] + 0x50) == '\0') {
        uVar2 = FUN_10005310(param_1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
      }
      else {
        uVar2 = FUN_10003820(param_1);
        if ((char)uVar2 == '\0') {
          return 0;
        }
      }
    }
    switch(param_1[0x60]) {
    case 1:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      *(undefined4 *)(*param_1 + 0x14) = 0x59;
      *(int *)(*param_1 + 0x18) = param_1[0x60];
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x60] = 0;
      goto LAB_10003ee4;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 0x41;
      *(int *)(*param_1 + 0x18) = param_1[0x60];
      (**(code **)*param_1)(param_1);
      param_1[0x60] = 0;
      goto LAB_10003ee4;
    case 0xc0:
    case 0xc1:
      uVar2 = FUN_10004330(param_1,0,0);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc2:
      uVar2 = FUN_10004330(param_1,1,0);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      goto switchD_10003f34_caseD_c3;
    case 0xc4:
      uVar2 = FUN_10004bd0(param_1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xc9:
      uVar2 = FUN_10004330(param_1,0,1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xca:
      uVar2 = FUN_10004330(param_1,1,1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xcc:
      uVar2 = FUN_10004a20(param_1);
      if ((char)uVar2 == '\0') {
        return 0;
      }
      break;
    case 0xd8:
      cVar1 = FUN_10004280(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      break;
    case 0xd9:
      *(undefined4 *)(*param_1 + 0x14) = 0x52;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x60] = 0;
      return 2;
    case 0xda:
      uVar3 = FUN_10004680(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      param_1[0x60] = 0;
      return 1;
    case 0xdb:
      uVar3 = FUN_10004f60(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xdc:
      uVar3 = FUN_10003e10(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xdd:
      uVar3 = FUN_10005200(param_1);
      if ((char)uVar3 == '\0') {
        return 0;
      }
      break;
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
      cVar1 = (**(code **)(param_1[0x66] + -0x370 + param_1[0x60] * 4))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      break;
    case 0xfe:
      cVar1 = (**(code **)(param_1[0x66] + 0xc))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    param_1[0x60] = 0;
  } while( true );
switchD_10003f34_caseD_c3:
  *(undefined4 *)(*param_1 + 0x14) = 0x39;
  *(int *)(*param_1 + 0x18) = param_1[0x60];
  (**(code **)*param_1)(param_1);
  param_1[0x60] = 0;
  goto LAB_10003ee4;
}


