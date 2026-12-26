
/* ==== FUN_15e8_41a6 @ 15e8:41a6 ==== 
 * signature: uint __stdcall16far FUN_15e8_41a6(uint param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e8:41a6-15e8:4258
 */

uint __stdcall16far FUN_15e8_41a6(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  byte local_9;
  uint local_8;
  uint local_6;
  int local_4;
  
  if (DAT_1628_0634 == 0) {
    return param_1;
  }
  lVar1 = *(long *)((int)*param_2 + 0x3e);
  uVar2 = FUN_1128_0000((int)lVar1,(int)((ulong)lVar1 >> 0x10));
  local_9 = (byte)uVar2;
  uVar3 = 0;
  local_4 = 0;
  local_8 = FUN_15e8_4046((int *)CONCAT22(unaff_SS,&local_c),
                          (undefined2 *)CONCAT22(unaff_SS,&local_10),0,
                          (undefined4 *)CONCAT22(param_3,param_2));
  local_e = 0;
  if (0 < (int)param_1) {
    local_6 = param_1;
    do {
      uVar4 = FUN_12e8_0000(local_8,uVar3,(int)uVar3 >> 0xf,
                            *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e));
      uVar3 = (uint)uVar4;
      if (local_c <= (int)uVar3) {
        local_4 = local_4 + 1;
        local_8 = FUN_15e8_4046((int *)CONCAT22(unaff_SS,&local_c),
                                (undefined2 *)CONCAT22(unaff_SS,&local_10),local_4,
                                (undefined4 *)CONCAT22(param_3,param_2));
      }
      local_6 = local_6 - 1;
    } while (local_6 != 0);
  }
  FUN_1128_0050(local_9,lVar1);
  return uVar3;
}


