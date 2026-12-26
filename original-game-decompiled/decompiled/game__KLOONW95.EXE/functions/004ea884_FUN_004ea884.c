
/* ==== FUN_004ea884 @ 004ea884 ==== 
 * signature: undefined __stdcall FUN_004ea884(short param_1, int param_2, short param_3, short param_4)
 * body: 004ea884-004ea8ef
 */

void FUN_004ea884(short param_1,int param_2,short param_3,short param_4)

{
  if (0 < param_3) {
    FUN_004ea6e5(param_1,0);
  }
  FUN_0043e286(param_1 - 1,param_2 * 0x11,param_3 * 0x101,param_4 * 0x101);
  *(undefined1 *)(*DAT_0052e5ea + -4 + param_1 * 6) = 1;
  *(short *)(*DAT_0052e5ea + -2 + param_1 * 6) = param_4;
  FUN_00466e9e(0);
  return;
}


