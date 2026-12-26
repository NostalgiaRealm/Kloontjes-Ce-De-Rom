
/* ==== FUN_10011530 @ 10011530 ==== 
 * signature: undefined * __stdcall FUN_10011530(int param_1)
 * body: 10011530-10011579
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001157a-10011581
 */

undefined * FUN_10011530(int param_1)

{
  if (param_1 == 32000) {
    return &DAT_1002faf0;
  }
  if (param_1 == 0xac44) {
    return &DAT_1002fb58;
  }
  if (param_1 == 48000) {
    return &DAT_1002fbc0;
  }
  _fprintf((FILE *)&DAT_10033190,s_>This_intensity_stereo_mode_is_c_1002fc43 + 1);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


