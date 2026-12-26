
/* ==== FUN_0043579c @ 0043579c ==== 
 * signature: undefined __stdcall FUN_0043579c(short param_1)
 * body: 0043579c-004357e9
 */

void FUN_0043579c(short param_1)

{
  undefined4 local_8 [2];
  
  if ((-1 < param_1) && (param_1 < 0x41)) {
    if (param_1 < 0x39) {
      FUN_004f29de(local_8,0x103,param_1);
      FUN_004ddf65(local_8);
    }
    else if (DAT_005317f8 != '\0') {
      FUN_004bfe87(param_1 + -0x38);
    }
  }
  return;
}


