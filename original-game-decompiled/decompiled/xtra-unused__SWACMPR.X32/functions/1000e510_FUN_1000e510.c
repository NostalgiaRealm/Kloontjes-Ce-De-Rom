
/* ==== FUN_1000e510 @ 1000e510 ==== 
 * signature: undefined __stdcall FUN_1000e510(int param_1, byte param_2)
 * body: 1000e510-1000e5ac
 */

void FUN_1000e510(int param_1,byte param_2)

{
  FUN_10008a20((undefined4 *)&DAT_10047f90,(undefined4 *)&DAT_100488c0,0x180);
  FUN_10008a20((undefined4 *)&DAT_10048ec0,(undefined4 *)&DAT_1004b230,0x180);
  if (((param_2 & 2) != 0) && (DAT_10025754 == 0)) {
    FUN_10008930((float *)&DAT_10047f90,(float *)&DAT_10048290,(float *)&DAT_10047f90,4,0xc0);
    FUN_10008a20((undefined4 *)&DAT_10047f90,(undefined4 *)&DAT_10048290,0xc0);
    FUN_10008a20((undefined4 *)(param_1 + 0x37ac),(undefined4 *)&DAT_10048ec0,0xc0);
    FUN_10008a20((undefined4 *)(param_1 + 0x3aac),(undefined4 *)&DAT_100491c0,0xc0);
  }
  return;
}


