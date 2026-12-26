
/* ==== FUN_15e8_45cc @ 15e8:45cc ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_45cc(undefined4 param_1, int param_2)
 * body: 15e8:45cc-15e8:45de;15e8:45e0-15e8:45fe;15e8:4638-15e8:463f
 */

undefined2 __stdcall16far FUN_15e8_45cc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((0x40 < param_2) && (iVar1 = FUN_15e0_dfb6(param_1), iVar1 == 0)) {
    switch(param_2) {
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x45:
    case 0x46:
    case 0x4b:
    case 0x4d:
    case 0x4e:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5b:
    case 0x5c:
      return 1;
    }
  }
  return 0;
}


