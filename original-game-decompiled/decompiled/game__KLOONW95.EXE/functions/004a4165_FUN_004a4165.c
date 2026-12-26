
/* ==== FUN_004a4165 @ 004a4165 ==== 
 * signature: int __stdcall FUN_004a4165(int param_1)
 * body: 004a4165-004a4189
 */

int FUN_004a4165(int param_1)

{
  if (param_1 < 1) {
    if (param_1 == -4) {
      param_1 = (*(char *)(DAT_0052d490 + 0x4a) == '\0') - 1;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


