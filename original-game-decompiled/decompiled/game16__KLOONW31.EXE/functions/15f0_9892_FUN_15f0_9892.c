
/* ==== FUN_15f0_9892 @ 15f0:9892 ==== 
 * signature: undefined __stdcall16far FUN_15f0_9892(long param_1, long param_2)
 * body: 15f0:9892-15f0:98a6;15f0:98a8-15f0:9915
 */

void __stdcall16far FUN_15f0_9892(long param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0x26;
  }
  if (param_2 < param_1) {
    uVar1 = (param_1 - param_2) + 7;
    uVar2 = (uint)(uVar1 >> 0x10);
    local_8 = (int)(CONCAT12((uVar2 >> 2 & 1) != 0,
                             (int)(CONCAT12((uVar2 >> 1 & 1) != 0,
                                            (int)(CONCAT12((uVar1 & 0x10000) != 0,(int)uVar1) >> 1))
                                  >> 1)) >> 1);
    local_a = ((uVar2 >> 3) - 1) + (uint)(local_8 != 0);
    do {
      do {
        uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
        iVar3 = (int)*(undefined4 *)*(undefined4 *)0xbcb2;
        FUN_1058_078a(*(long *)(iVar3 + (int)param_2),
                      (long *)*(undefined4 *)(iVar3 + (int)param_2 + 4));
        param_2 = param_2 + 8;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_a = local_a + -1;
    } while (-1 < local_a);
  }
  return;
}


