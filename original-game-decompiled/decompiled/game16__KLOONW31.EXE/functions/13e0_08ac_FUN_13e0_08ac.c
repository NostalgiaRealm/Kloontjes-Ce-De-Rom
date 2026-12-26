
/* ==== FUN_13e0_08ac @ 13e0:08ac ==== 
 * signature: undefined __stdcall16far FUN_13e0_08ac(int param_1, char param_2, long * param_3, long * param_4, int * param_5, undefined2 param_6)
 * body: 13e0:08ac-13e0:08e4;13e0:08e6-13e0:08f6;13e0:08f8-13e0:090e;13e0:0910-13e0:097a;13e0:097c-13e0:0996;13e0:0998-13e0:0a3e;13e0:0a40-13e0:0a7e
 */

void __stdcall16far
FUN_13e0_08ac(int param_1,char param_2,long *param_3,long *param_4,int *param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  undefined4 local_2c;
  long local_28 [6];
  int local_10;
  ulong local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_28),0xd,*(undefined4 *)param_5);
  iVar2 = *param_5;
  local_4 = param_5[1];
  if (param_3 == (long *)0x0) {
    local_a._3_1_ = true;
  }
  else {
    if (param_1 == 2) {
      local_e = FUN_1068_03d0(param_3);
    }
    else {
      local_e = FUN_1018_03ac(param_3);
    }
    local_a._3_1_ = local_e == 0;
  }
  if ((bool)local_a._3_1_ == false) {
    local_2c = (long *)CONCAT22(local_4,(long *)(iVar2 + 4));
    local_a = FUN_1410_0290(*(long *)(iVar2 + 4),local_28[0],param_4);
    if (local_a == -1) {
      *(undefined2 *)0x4656 = 0x10;
      return;
    }
    iVar1 = (int)((ulong)param_3 >> 0x10);
    local_6 = iVar2;
    if (param_1 == 2) {
      FUN_1010_03d6(&local_10,unaff_SS,(undefined2 *)param_3);
    }
    else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1628_0010) {
      uVar3 = FUN_1128_0000((int)(long *)param_3,iVar1);
      local_10 = (int)(char)uVar3;
    }
    iVar2 = FUN_1410_0316(local_e,local_a,param_4);
    *(int *)0x4656 = iVar2;
    if (iVar2 == 0) {
      FUN_15c0_8210((byte *)*param_3,local_e,(int)*local_2c,(uint)local_28[0],
                    (uint)((ulong)local_28[0] >> 0x10),0);
      uVar3 = FUN_1410_03d0(local_e,(undefined2 *)*param_3,param_4);
      *(undefined2 *)0x4656 = uVar3;
      FUN_1410_04b2(param_4);
      FUN_15c0_8210((byte *)*param_3,local_e,(int)*local_2c,(uint)local_28[0],
                    (uint)((ulong)local_28[0] >> 0x10),1);
    }
    if (param_1 == 2) {
      FUN_1010_0404();
    }
    else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1628_0010) {
      FUN_1128_0050((byte)local_10,(long)param_3);
    }
    if (param_2 != '\0') {
      if (param_1 == 2) {
        FUN_1058_0774(param_3);
        return;
      }
      FUN_1080_0d48((long *)param_3,iVar1);
    }
    return;
  }
  iVar2 = FUN_1410_02da(*(long *)(iVar2 + 4),local_28[0],param_4);
  *(int *)0x4656 = iVar2;
  return;
}


