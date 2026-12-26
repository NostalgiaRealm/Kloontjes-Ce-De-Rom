
/* ==== FUN_0047af9b @ 0047af9b ==== 
 * signature: undefined __stdcall FUN_0047af9b(undefined4 * param_1)
 * body: 0047af9b-0047afef
 */

void FUN_0047af9b(undefined4 *param_1)

{
  undefined4 uVar1;
  short local_8 [2];
  
  if ((short)DAT_00534982 == 1) {
    param_1[1] = 0x1c9;
    *param_1 = 8;
  }
  else {
    uVar1 = FUN_00483075(2,8,(int *)local_8);
    if (((char)uVar1 != '\0') && ((local_8[0] == 0x1c7 || (local_8[0] == 0x1c9)))) {
      param_1[1] = 1;
    }
  }
  return;
}


