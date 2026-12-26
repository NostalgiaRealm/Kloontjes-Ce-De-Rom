
/* ==== FUN_15d0_2a7a @ 15d0:2a7a ==== 
 * signature: uint __stdcall16far FUN_15d0_2a7a(undefined4 * param_1, long param_2, undefined4 param_3)
 * body: 15d0:2a7a-15d0:2b18;15d0:2b1a-15d0:2b86;15d0:2b88-15d0:2bbf
 */

uint __stdcall16far FUN_15d0_2a7a(undefined4 *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined2 uStack_12;
  undefined4 local_10;
  uint *local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  _local_14 = CONCAT22(uVar4,local_14);
  local_10 = *(undefined4 *)(iVar2 + 0xe);
  local_6 = FUN_1608_7254(local_10);
  uVar3 = 0;
  *param_1 = 0;
  if ((local_6 & 1) != 0) {
    uVar3 = FUN_10c8_0704(1,0,local_10);
    local_6 = local_6 + 1;
  }
  if (uVar3 == 0) {
    FUN_15d0_2f40('\0',(long *)CONCAT22(unaff_SS,&local_20),iVar2,uVar4);
  }
  local_14 = iVar2;
  uVar3 = FUN_1608_72c0(&local_18,unaff_SS,*(undefined4 *)(iVar2 + 0xe));
  if ((uVar3 == 0) && (local_18 < local_6 + 8)) {
    uVar3 = 0x1f6;
  }
  if (uVar3 == 0) {
    if (local_20 == param_2) {
      local_c = FUN_1068_05e8(3,local_1c);
      if (local_c == (uint *)0x0) {
        uVar3 = 0xd1;
      }
      else {
        FUN_15d0_3038(local_6,local_1c,local_20,local_c,param_3);
        uVar3 = FUN_1608_72c0(&local_18,unaff_SS,*(undefined4 *)(local_14 + 0xe));
        if (uVar3 == 0) {
          uVar1 = local_1c._2_2_ + local_6._2_2_ + (uint)CARRY2((uint)local_1c,(uint)local_6) +
                  (uint)(0xfff7 < (uint)local_1c + (uint)local_6);
          if ((local_18._2_2_ <= uVar1) &&
             ((local_18._2_2_ < uVar1 || ((uint)local_18 < (uint)local_1c + (uint)local_6 + 8)))) {
            uVar3 = 0x1f6;
            goto LAB_15d0_2ba7;
          }
        }
        local_8 = uVar3;
        if (uVar3 == 0) {
          *param_1 = local_c;
        }
        else {
          FUN_1058_0774((long *)local_c);
        }
      }
    }
    else {
      uVar3 = 0xcb;
    }
  }
LAB_15d0_2ba7:
  if (uVar3 != 0) {
    FUN_1078_0530((int)local_6,(int)(local_6 >> 0x10),local_10);
  }
  return uVar3;
}


