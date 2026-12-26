
/* ==== FUN_00444e17 @ 00444e17 ==== 
 * signature: undefined4 __stdcall FUN_00444e17(int * param_1)
 * body: 00444e17-00444e41
 */

undefined4 FUN_00444e17(int *param_1)

{
  if (DAT_0052d490 == 0) {
    FUN_00444e42(param_1);
  }
  else {
    *param_1 = (int)*(short *)(DAT_0052d490 + 0x804);
  }
  return 0;
}


