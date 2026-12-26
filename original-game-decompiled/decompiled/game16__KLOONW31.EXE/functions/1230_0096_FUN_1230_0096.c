
/* ==== FUN_1230_0096 @ 1230:0096 ==== 
 * signature: undefined __stdcall16far FUN_1230_0096(int param_1, int param_2, char param_3, byte * param_4, undefined2 param_5)
 * body: 1230:0096-1230:0114;1230:0116-1230:0148
 */

void __stdcall16far
FUN_1230_0096(int param_1,int param_2,char param_3,byte *param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte *pbVar3;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  byte local_3;
  
  iVar1 = FUN_1008_12a0((int)param_3);
  do {
    local_8 = (byte *)CONCAT22(param_5,(byte *)local_8);
    local_e = (byte *)CONCAT22(param_5,param_4);
    pbVar3 = FUN_1230_0000((int *)CONCAT22(unaff_SS,&local_a),(byte *)CONCAT22(param_5,param_4));
    param_4 = (byte *)pbVar3;
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    local_8._2_2_ = (undefined2)((ulong)pbVar3 >> 0x10);
    param_5 = local_8._2_2_;
    local_3 = *pbVar3;
    do {
      param_4 = param_4 + 1;
    } while (*param_4 == local_3);
    local_8 = pbVar3;
    iVar2 = FUN_1008_12a0((int)(char)local_3);
  } while (((iVar2 != (char)iVar1) || (local_a < param_2)) || (param_1 < local_a));
  pbVar3 = FUN_1230_0000((int *)0x0,(byte *)CONCAT22(param_5,param_4));
  if (pbVar3 == (byte *)0x0) {
    *local_e = 0;
    return;
  }
  LSTRCPY(0x1008,(byte *)pbVar3,(int)((ulong)pbVar3 >> 0x10));
  return;
}


