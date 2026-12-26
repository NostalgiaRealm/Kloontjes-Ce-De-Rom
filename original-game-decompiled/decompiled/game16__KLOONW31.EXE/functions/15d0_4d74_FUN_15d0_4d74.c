
/* ==== FUN_15d0_4d74 @ 15d0:4d74 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4d74(int param_1, undefined2 param_2)
 * body: 15d0:4d74-15d0:4dac;15d0:4e16-15d0:4e1e;15d0:4e20-15d0:4e72;15d0:4e74-15d0:4e8e;15d0:4e90-15d0:4e9a;15d0:4e9c-15d0:4ea6;15d0:4ea8-15d0:4eb2;15d0:4eb4-15d0:4ebe;15d0:4ec0-15d0:4eca;15d0:4ecc-15d0:4eef
 */

void __stdcall16far FUN_15d0_4d74(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_15d0_5ca0(CONCAT22(param_2,param_1));
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_15d0_5de4(CONCAT22(param_2,param_1));
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_15d0_5460(CONCAT22(param_2,param_1));
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_15d0_58c8(CONCAT22(param_2,param_1));
    break;
  case 0x17:
  case 0x33:
    uVar1 = 5;
    goto code_r0x15d04ed3;
  case 0x18:
    uVar1 = 0;
    goto code_r0x15d04ed3;
  case 0x19:
    uVar1 = 1;
    goto code_r0x15d04ed3;
  case 0x1a:
    FUN_15d0_6caa(CONCAT22(param_2,param_1));
    break;
  case 0x1b:
    uVar1 = 2;
    goto code_r0x15d04ed3;
  case 0x1c:
    uVar1 = 3;
    goto code_r0x15d04ed3;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    FUN_15d0_56ca(CONCAT22(param_2,param_1));
    break;
  case 0x25:
    FUN_15d0_6836(CONCAT22(param_2,param_1));
    break;
  case 0x26:
    FUN_15d0_6a32(CONCAT22(param_2,param_1));
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    FUN_15d0_612c(CONCAT22(param_2,param_1));
    break;
  case 0x2f:
  case 0x30:
    FUN_15d0_657e(CONCAT22(param_2,param_1));
    break;
  case 0x31:
    FUN_15d0_6934(CONCAT22(param_2,param_1));
    break;
  case 0x32:
  case 0x34:
    uVar1 = 4;
code_r0x15d04ed3:
    FUN_15d0_6bec(uVar1,CONCAT22(param_2,param_1));
    break;
  default:
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_15d0_4d0c(param_1,param_2);
  }
  return;
}


