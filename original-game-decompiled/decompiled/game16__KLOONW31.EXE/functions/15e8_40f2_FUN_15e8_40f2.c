
/* ==== FUN_15e8_40f2 @ 15e8:40f2 ==== 
 * signature: int __stdcall16far FUN_15e8_40f2(int param_1, undefined4 * param_2)
 * body: 15e8:40f2-15e8:41a4
 */

int __stdcall16far FUN_15e8_40f2(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_10;
  int local_e;
  uint local_c;
  byte local_9;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1628_0634 == 0) {
    return param_1;
  }
  puVar1 = (undefined4 *)*(long *)((int)*param_2 + 0x3e);
  uVar2 = FUN_1128_0000((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  local_9 = (byte)uVar2;
  local_8 = 0;
  local_6 = 0;
  uVar3 = FUN_15e8_4046((int *)CONCAT22(unaff_SS,&local_e),
                        (undefined2 *)CONCAT22(unaff_SS,&local_10),0,param_2);
  local_4 = 0;
  local_c = uVar3;
  if (0 < param_1) {
    uVar4 = 0;
    do {
      local_8 = local_8 + 1;
      if (local_e <= (int)uVar4) {
        local_6 = local_6 + 1;
        uVar3 = FUN_15e8_4046((int *)CONCAT22(unaff_SS,&local_e),
                              (undefined2 *)CONCAT22(unaff_SS,&local_10),local_6,param_2);
      }
      uVar5 = FUN_12e8_0000(uVar3,uVar4,(int)uVar4 >> 0xf,*puVar1);
      uVar4 = (uint)uVar5;
    } while ((int)uVar4 < param_1);
  }
  FUN_1128_0050(local_9,(long)puVar1);
  return local_8;
}


