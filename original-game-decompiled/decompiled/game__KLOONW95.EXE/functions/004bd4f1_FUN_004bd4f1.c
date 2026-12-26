
/* ==== FUN_004bd4f1 @ 004bd4f1 ==== 
 * signature: int __stdcall FUN_004bd4f1(char * param_1)
 * body: 004bd4f1-004bd55f
 */

int FUN_004bd4f1(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\x10') {
    iVar1 = FUN_0041708d(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      switch(*(undefined1 *)(iVar1 + 0xe)) {
      case 0:
        iVar1 = 0;
        break;
      case 1:
        iVar1 = 1;
        break;
      default:
        iVar1 = 0x10;
        break;
      case 3:
        iVar1 = 7;
        break;
      case 5:
        iVar1 = 0xb;
        break;
      case 7:
        iVar1 = FUN_004bd470(iVar1);
        break;
      case 8:
        iVar1 = FUN_004bd4a1(iVar1);
        break;
      case 0xb:
        iVar1 = 0x12;
        break;
      case 0xc:
        iVar1 = 0x11;
      }
    }
  }
  else {
    iVar1 = (int)*param_1;
  }
  return iVar1;
}


