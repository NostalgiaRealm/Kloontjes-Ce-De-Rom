
/* ==== FUN_1610_5b86 @ 1610:5b86 ==== 
 * signature: undefined __stdcall16far FUN_1610_5b86(int param_1, char * param_2, undefined2 param_3)
 * body: 1610:5b86-1610:5c2b
 */

void __stdcall16far FUN_1610_5b86(int param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  int in_DX;
  uint uVar2;
  uint extraout_DX;
  undefined2 unaff_SS;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_a = *(int *)(param_2 + 0xe);
  uVar1 = FUN_1010_03a0();
  uVar2 = in_DX + DAT_1628_286e._2_2_ + (uint)CARRY2(uVar1,(uint)DAT_1628_286e);
  local_8 = CONCAT22(uVar2,uVar1 + (uint)DAT_1628_286e);
  if (4 < DAT_1628_286e) {
    DAT_1628_286e = DAT_1628_286e - 2;
  }
  FUN_1610_5870(param_1,(int *)CONCAT22(unaff_SS,&local_a),(int)*(undefined4 *)(param_2 + 2),
                (int)((ulong)*(undefined4 *)(param_2 + 2) >> 0x10));
  local_4 = local_a - *(int *)(param_2 + 0x22);
  if (*param_2 == '\x03') {
    local_4 = -local_4;
  }
  if (local_4 != 0) {
    FUN_1610_59d0(local_4,(char *)CONCAT22(param_3,param_2));
    FUN_1610_5716((int)param_2,param_3);
    FUN_1258_0000((undefined4 *)CONCAT22(param_3,param_2 + 0xe));
    uVar2 = extraout_DX;
  }
  do {
    do {
      uVar1 = FUN_1010_03a0();
    } while (uVar2 < DAT_1628_286a._2_2_);
  } while ((uVar2 <= DAT_1628_286a._2_2_) && (uVar1 < (uint)DAT_1628_286a));
  DAT_1628_286a = local_8;
  return;
}


