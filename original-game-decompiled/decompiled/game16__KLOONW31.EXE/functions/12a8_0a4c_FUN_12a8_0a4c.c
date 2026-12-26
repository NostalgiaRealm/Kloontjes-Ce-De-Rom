
/* ==== FUN_12a8_0a4c @ 12a8:0a4c ==== 
 * signature: int __stdcall16far FUN_12a8_0a4c(int * param_1, undefined2 param_2, byte param_3)
 * body: 12a8:0a4c-12a8:0a72;12a8:0a74-12a8:0abe
 */

int __stdcall16far FUN_12a8_0a4c(int *param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  
  *param_1 = -1;
  if ((param_3 < 0x61) || (0x7a < param_3)) {
    if (param_3 < 0x41) {
      return -1;
    }
    if (0x5a < param_3) {
      return -1;
    }
    iVar1 = param_3 - 0x41;
  }
  else {
    iVar1 = param_3 - 0x61;
  }
  *param_1 = iVar1;
  iVar2 = 0;
  if (-1 < DAT_1628_2c4e) {
    do {
      if (*(char *)(iVar2 + -0x5514) == iVar1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_1628_2c4e);
  }
  return -1;
}


