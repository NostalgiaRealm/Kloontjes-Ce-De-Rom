
/* ==== FUN_1000de20 @ 1000de20 ==== 
 * signature: undefined4 __stdcall FUN_1000de20(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 1000de20-1000de5c
 */

undefined4 FUN_1000de20(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0x95862682;
    param_3[1] = 0x11cf7356;
    param_3[2] = 0x8ca88;
    param_3[3] = 0xc30d1607;
    return 0;
  }
  return 0x80040001;
}


