
/* ==== FUN_1600_1266 @ 1600:1266 ==== 
 * signature: long __stdcall16far FUN_1600_1266(long param_1)
 * body: 1600:1266-1600:1276;1600:1278-1600:128e;1600:1290-1600:1299
 */

long __stdcall16far FUN_1600_1266(long param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    if (param_1 != -4) {
      return param_1;
    }
    if (*(char *)((int)DAT_1628_2592 + 0x4a) != '\0') {
      iVar1 = -1;
      goto LAB_1600_1272;
    }
  }
  iVar1 = 0;
LAB_1600_1272:
  return (long)iVar1;
}


