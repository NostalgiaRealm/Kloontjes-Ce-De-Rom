
/* ==== FUN_14a8_00ee @ 14a8:00ee ==== 
 * signature: int __stdcall16far FUN_14a8_00ee(char * param_1)
 * body: 14a8:00ee-14a8:011a;14a8:011c-14a8:0130;14a8:014c-14a8:0150;14a8:0152-14a8:0156;14a8:0158-14a8:0160;14a8:0162-14a8:016a;14a8:016c-14a8:0178;14a8:017a-14a8:0186;14a8:0188-14a8:0190;14a8:0192-14a8:019a
 */

int __stdcall16far FUN_14a8_00ee(char *param_1)

{
  int iVar1;
  int in_DX;
  
  if (*param_1 != '\x10') {
    return (int)*param_1;
  }
  iVar1 = FUN_1010_01b6(*(undefined4 *)((char *)param_1 + 4));
  if (in_DX == 0 && iVar1 == 0) {
switchD_14a8_012c_caseD_0:
    iVar1 = 0;
  }
  else {
    switch(*(undefined1 *)(iVar1 + 0xe)) {
    case 0:
      goto switchD_14a8_012c_caseD_0;
    case 1:
      iVar1 = 1;
      break;
    default:
      iVar1 = 0x10;
      break;
    case 3:
      return 7;
    case 5:
      return 0xb;
    case 7:
      iVar1 = FUN_14a8_00bc(CONCAT22(in_DX,iVar1));
      return iVar1;
    case 8:
      iVar1 = FUN_1148_1c8c(CONCAT22(in_DX,iVar1));
      return iVar1;
    case 0xb:
      return 0x12;
    case 0xc:
      iVar1 = 0x11;
    }
  }
  return iVar1;
}


