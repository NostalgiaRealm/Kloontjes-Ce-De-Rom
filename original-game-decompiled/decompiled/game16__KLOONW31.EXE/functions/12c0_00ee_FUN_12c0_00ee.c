
/* ==== FUN_12c0_00ee @ 12c0:00ee ==== 
 * signature: int __stdcall16far FUN_12c0_00ee(char * param_1, int param_2)
 * body: 12c0:00ee-12c0:0124;12c0:0126-12c0:014e;12c0:0150-12c0:015a;12c0:015c-12c0:0164
 */

int __stdcall16far FUN_12c0_00ee(char *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = false;
  if ((param_2 == 0 && param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return -1;
  }
  do {
    if (((*param_1 < '0') || ('9' < *param_1)) && (*param_1 != '-')) break;
    if (*param_1 == '-') {
      bVar1 = true;
    }
    else {
      iVar2 = (int)*param_1 + iVar2 * 10 + -0x30;
    }
    param_1 = param_1 + 1;
  } while (iVar2 < 10000);
  if (bVar1) {
    iVar2 = -iVar2;
  }
  if (*param_1 != '\0') {
    iVar2 = -0x8000;
  }
  return iVar2;
}


