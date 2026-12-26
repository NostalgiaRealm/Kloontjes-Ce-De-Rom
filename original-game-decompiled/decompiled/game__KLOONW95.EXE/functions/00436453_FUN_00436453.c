
/* ==== FUN_00436453 @ 00436453 ==== 
 * signature: short __stdcall FUN_00436453(uint * param_1, int * param_2, undefined4 param_3, int param_4, int * param_5, byte * param_6)
 * body: 00436453-004364fd
 */

short FUN_00436453(uint *param_1,int *param_2,undefined4 param_3,int param_4,int *param_5,
                  byte *param_6)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  uint *local_c;
  short local_6;
  
  if (param_4 == 4) {
    sVar1 = FUN_004364fe(param_2,4,param_5,&local_6,&local_c);
    if (sVar1 == 0) {
      if (local_c != (uint *)0x0) {
        param_6 = (byte *)FUN_005038de(local_c);
      }
      sVar1 = 0;
      sVar3 = 0;
      do {
        if (local_6 <= sVar3) break;
        sVar1 = FUN_004365ef(param_1,param_2,sVar3,4,param_5,param_6);
        sVar3 = sVar3 + 1;
      } while (sVar1 == 0);
      uVar2 = FUN_0043685b((int)param_6);
      if (local_c != (uint *)0x0) {
        FUN_00503904(local_c);
        FUN_00502f5f(local_c);
      }
      if (sVar1 == 0) {
        sVar1 = (short)uVar2;
      }
    }
  }
  else {
    sVar1 = -1;
  }
  return sVar1;
}


