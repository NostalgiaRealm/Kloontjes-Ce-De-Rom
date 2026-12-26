
/* ==== FUN_0042c1d8 @ 0042c1d8 ==== 
 * signature: undefined __stdcall FUN_0042c1d8(int param_1)
 * body: 0042c1d8-0042c28e
 */

void FUN_0042c1d8(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  switch(*(undefined1 *)(param_1 + 0x10)) {
  case 1:
  case 2:
  case 3:
  case 4:
    FUN_0042d106(param_1);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_0042d234(param_1);
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_0042c86b(param_1);
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_0042cc9a(param_1);
    break;
  case 0x17:
  case 0x33:
    sVar1 = 5;
    goto LAB_0042c278;
  case 0x18:
    sVar1 = 0;
    goto LAB_0042c278;
  case 0x19:
    sVar1 = 1;
    goto LAB_0042c278;
  case 0x1a:
    FUN_0042e14c(param_1);
    break;
  case 0x1b:
    sVar1 = 2;
    goto LAB_0042c278;
  case 0x1c:
    sVar1 = 3;
    goto LAB_0042c278;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
    FUN_0042cae0(param_1);
    break;
  case 0x25:
    FUN_0042dd21(param_1);
    break;
  case 0x26:
    FUN_0042dedb(param_1);
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    FUN_0042d60b(param_1);
    break;
  case 0x2f:
  case 0x30:
    FUN_0042da87(param_1);
    break;
  case 0x31:
    FUN_0042ddfe(param_1);
    break;
  case 0x32:
  case 0x34:
    sVar1 = 4;
LAB_0042c278:
    FUN_0042e09a(param_1,sVar1);
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0042c19b(param_1);
  }
  return;
}


