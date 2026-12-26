
/* ==== FUN_100089c0 @ 100089c0 ==== 
 * signature: undefined4 __cdecl FUN_100089c0(undefined4 * param_1, uint param_2)
 * body: 100089c0-10008a13
 */

undefined4 __cdecl FUN_100089c0(undefined4 *param_1,uint param_2)

{
  char *pcVar1;
  
  if (param_1[2] == 1) {
    FUN_100062b0(*param_1,s_File_not_open_for_reading_1002f624);
    return 0;
  }
  if ((param_1[3] & 0x400) >> 10 != param_2) {
    pcVar1 = s_Can_not_read_tiles_from_a_stripp_1002f5f8;
    if (param_2 == 0) {
      pcVar1 = s_Can_not_read_scanlines_from_a_ti_1002f5cc;
    }
    FUN_100062b0(*param_1,pcVar1);
    return 0;
  }
  return 1;
}


