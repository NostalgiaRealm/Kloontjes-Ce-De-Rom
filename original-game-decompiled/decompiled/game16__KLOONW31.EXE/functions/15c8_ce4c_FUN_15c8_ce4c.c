
/* ==== FUN_15c8_ce4c @ 15c8:ce4c ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_ce4c(long * param_1, int param_2, byte * param_3, long * param_4, byte * param_5)
 * body: 15c8:ce4c-15c8:ceda;15c8:cedc-15c8:cf12
 */

undefined4 __stdcall16far
FUN_15c8_ce4c(long *param_1,int param_2,byte *param_3,long *param_4,byte *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 local_e;
  uint local_a;
  int iStack_8;
  
  local_e = param_5;
  local_a = 0;
  iStack_8 = 0;
  pbVar1 = param_3;
  do {
    param_3 = pbVar1;
    pbVar2 = local_e;
    if ((long)param_3 < 1) {
      if (param_2 == 0 && param_1 == (long *)0x0) goto LAB_15c8_cf08;
      if (param_3 == (byte *)0x0) {
        *param_1 = -1;
        goto LAB_15c8_cf08;
      }
      param_4 = (long *)CONCAT22(param_2,param_1);
      goto LAB_15c8_cf01;
    }
    iStack_8 = ((((((iStack_8 * 2 + (uint)CARRY2(local_a,local_a)) * 2 +
                   (uint)CARRY2(local_a * 2,local_a * 2)) * 2 +
                  (uint)CARRY2(local_a * 4,local_a * 4)) * 2 + (uint)CARRY2(local_a * 8,local_a * 8)
                 ) * 2 + (uint)CARRY2(local_a * 0x10,local_a * 0x10)) * 2 +
               (uint)CARRY2(local_a * 0x20,local_a * 0x20)) * 2 +
               (uint)CARRY2(local_a * 0x40,local_a * 0x40);
    local_a = *local_e & 0x7f | local_a * 0x80;
    pbVar1 = param_3 + -1;
    param_3._0_2_ = (byte *)local_e + 1;
    param_3._2_2_ = local_e._2_2_ + (-(uint)((byte *)0xfffe < (byte *)local_e) & 0xd4);
    local_e = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3);
  } while ((*pbVar2 & 0x80) != 0);
  if (param_2 != 0 || param_1 != (long *)0x0) {
    *param_1 = (long)pbVar1;
  }
  if (param_4 != (long *)0x0) {
LAB_15c8_cf01:
    *(byte **)param_4 = (byte *)param_3;
    *(int *)((int)(long *)param_4 + 2) = param_3._2_2_;
  }
LAB_15c8_cf08:
  return CONCAT22(iStack_8,local_a);
}


