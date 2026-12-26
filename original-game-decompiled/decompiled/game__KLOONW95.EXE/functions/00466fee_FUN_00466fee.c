
/* ==== FUN_00466fee @ 00466fee ==== 
 * signature: undefined __stdcall FUN_00466fee(uint * param_1, short param_2)
 * body: 00466fee-0046702f
 */

void FUN_00466fee(uint *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  
  DAT_005340d4 = param_1;
  sVar1 = FUN_005036c7((int *)&DAT_005340d4);
  if (sVar1 == 0) {
    uVar2 = FUN_004b879d((int *)&DAT_005340d4,param_2);
    if ((short)uVar2 == 0) {
      return;
    }
    FUN_0042921c(DAT_005340d4);
  }
  DAT_005340d4 = (uint *)0x0;
  return;
}


