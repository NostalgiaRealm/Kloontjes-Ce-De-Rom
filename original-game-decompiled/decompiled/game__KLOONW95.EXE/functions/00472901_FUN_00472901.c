
/* ==== FUN_00472901 @ 00472901 ==== 
 * signature: short __stdcall FUN_00472901(int param_1, int param_2)
 * body: 00472901-004729e3
 */

short FUN_00472901(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint local_24 [2];
  int local_1c [2];
  uint *local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (0 < param_2) {
    local_1c[0] = param_1;
    local_1c[1] = 0;
    local_14 = (uint *)0x0;
    local_10 = 0;
    local_c = 0;
    sVar1 = FUN_004264a9(param_1,param_2);
    if (sVar1 != 0) {
      return sVar1;
    }
    sVar1 = FUN_0047255f(local_1c,&local_8);
    if ((sVar1 == 0) && (local_14 = (uint *)FUN_00502f4f(local_8,1), DAT_0052b3c4 == 0)) {
      FUN_005038de(local_14);
      sVar1 = FUN_0042651b(param_1,(void *)*local_14,local_8);
      FUN_004fbda8((undefined4 *)*local_14);
      FUN_0050311c((undefined4 *)(*local_14 + 0x14),&DAT_005290b8,4,*(int *)(*local_14 + 8) << 2);
      FUN_00503904(local_14);
      if (sVar1 == 0) {
        do {
          uVar2 = FUN_00472720(local_1c,local_24);
          if (((short)uVar2 != 0) || (local_24[0] == 2)) break;
        } while (local_24[0] == 6);
      }
    }
    FUN_00502f5f(local_14);
  }
  return 0;
}


