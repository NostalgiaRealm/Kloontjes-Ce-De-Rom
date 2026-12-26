
/* ==== FUN_00404a49 @ 00404a49 ==== 
 * signature: undefined4 __stdcall FUN_00404a49(int * param_1)
 * body: 00404a49-00404b19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00404a49(int *param_1)

{
  uint uVar1;
  uint in_EAX;
  uint3 extraout_var;
  short sVar2;
  short sVar3;
  ushort local_c;
  short local_a;
  short local_8;
  short local_6;
  
  uVar1 = in_EAX >> 8;
  sVar2 = _DAT_005318c4 - DAT_005318be._2_2_;
  sVar3 = DAT_005318c2 - (short)DAT_005318be;
  if (((int)sVar2 < (int)*(short *)(DAT_0053180e + 0x16) - (int)*(short *)(DAT_0053180e + 0x12)) ||
     ((int)sVar3 < (int)*(short *)(DAT_0053180e + 0x14) - (int)*(short *)(DAT_0053180e + 0x10))) {
    FUN_00405a1c(param_1,&local_c);
    if ((int)local_6 - (int)local_a < (int)sVar2) {
      local_6 = sVar2 + local_a;
    }
    if ((int)local_8 - (int)(short)local_c < (int)sVar3) {
      local_8 = sVar3 + local_c;
    }
    FUN_004655e0(0x5317f8,(undefined4 *)&local_c,7);
    uVar1 = (uint)extraout_var;
  }
  DAT_005317fa = *(undefined4 *)(DAT_0053180e + 0x10);
  DAT_005317fe = *(undefined4 *)(DAT_0053180e + 0x14);
  return uVar1 << 8;
}


