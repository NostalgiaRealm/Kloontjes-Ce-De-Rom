
/* ==== FUN_004c0d74 @ 004c0d74 ==== 
 * signature: ushort __stdcall FUN_004c0d74(int * param_1)
 * body: 004c0d74-004c0d9d
 */

ushort FUN_004c0d74(int *param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (DAT_0052a378 != 0) {
    do {
      if (*param_1 == 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 2;
    } while (uVar1 < DAT_0052a378);
  }
  return 0xffff;
}


