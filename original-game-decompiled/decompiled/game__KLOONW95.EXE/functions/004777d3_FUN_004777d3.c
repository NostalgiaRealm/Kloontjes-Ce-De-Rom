
/* ==== FUN_004777d3 @ 004777d3 ==== 
 * signature: undefined __stdcall FUN_004777d3(undefined4 * param_1)
 * body: 004777d3-00477827
 */

void FUN_004777d3(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_8 [2];
  
  if ((short)DAT_00534982 == 1) {
    param_1[1] = 0x1c7;
    *param_1 = 8;
  }
  else {
    uVar1 = FUN_00483075(2,8,(int *)local_8);
    if ((((char)uVar1 != '\0') && (0x1c6 < local_8[0])) && (local_8[0] < 0x1c9)) {
      param_1[1] = 1;
    }
  }
  return;
}


