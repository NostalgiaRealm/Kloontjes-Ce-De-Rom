
/* ==== FUN_15c8_c05a @ 15c8:c05a ==== 
 * signature: uint __stdcall16far FUN_15c8_c05a(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15c8:c05a-15c8:c0b4;15c8:c0b6-15c8:c156;15c8:c158-15c8:c172;15c8:c174-15c8:c1dd
 */

/* WARNING: Removing unreachable block (ram,0x15c8c15e) */
/* WARNING: Removing unreachable block (ram,0x15c8c17a) */

uint __stdcall16far FUN_15c8_c05a(long param_1,long param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_SS;
  byte local_3a [32];
  long local_1a;
  undefined4 local_16;
  ulong local_12;
  long local_e;
  byte *local_a;
  long local_6;
  
  if ((param_2 != 0x4647444d) && (param_2 != 0x46474443)) {
    return 0xc9;
  }
  if (*(char *)(param_3 + 0xa4) == '\0') {
    uVar1 = FUN_1078_0578(&local_12,unaff_SS,*(undefined4 *)(param_3 + 0xe));
    if (uVar1 != 0) {
      return uVar1;
    }
    if (local_12 < param_1 + 8U) {
      return 0xd0;
    }
  }
  local_12 = param_1 + 8;
  uVar1 = FUN_15c8_be60((uint)local_12,(int)(local_12 >> 0x10),&local_1a,unaff_SS,0,param_3,param_4)
  ;
  if (uVar1 != 0) {
    return uVar1;
  }
  if (local_1a == 0x46766572) {
    pbVar2 = local_16;
    uVar3 = local_16._2_2_;
    if ((byte *)0x20 < local_16) {
      uVar3 = 0;
      pbVar2 = (byte *)0x20;
    }
    local_a = (byte *)CONCAT22(uVar3,(byte *)pbVar2);
    uVar1 = FUN_1608_720e();
    if (uVar1 != 0) {
      return uVar1;
    }
    local_6 = FUN_15c8_ce4c((long *)&local_a,unaff_SS,local_a,(long *)CONCAT22(unaff_SS,&local_e),
                            (byte *)CONCAT22(unaff_SS,local_3a));
    iVar4 = (int)((ulong)local_6 >> 0x10);
    if (-1 < (long)local_a) {
      if ((iVar4 == 0 || local_6 < 0) && ((local_6 < 0 || ((uint)local_6 < 0x300)))) {
        return 0xcf;
      }
      if ((0x500 < local_6) && ((((uint)local_6 & 0xff00) != 0x500 || (iVar4 != 0)))) {
        return 0xd3;
      }
      if (local_6 < 0x401) {
LAB_15c8_c1c3:
        uVar1 = FUN_10c8_0704((byte *)local_16,(int)((ulong)local_16 >> 0x10),
                              *(undefined4 *)(param_3 + 0xe));
        return uVar1;
      }
      if (local_e != 0) {
        FUN_15c8_ce4c((long *)&local_a,unaff_SS,local_a,(long *)CONCAT22(unaff_SS,&local_e),
                      (byte *)CONCAT22(unaff_SS,local_3a));
        if (local_e != 0) {
          FUN_15c8_ce4c((long *)&local_a,unaff_SS,local_a,(long *)CONCAT22(unaff_SS,&local_e),
                        (byte *)CONCAT22(unaff_SS,local_3a));
          goto LAB_15c8_c1c3;
        }
      }
    }
  }
  return 0xd0;
}


