
/* ==== FUN_15c8_11ec @ 15c8:11ec ==== 
 * signature: uint * __stdcall16far FUN_15c8_11ec(int param_1, long * param_2, long param_3, undefined4 * param_4)
 * body: 15c8:11ec-15c8:129e;15c8:12a0-15c8:1334;15c8:1336-15c8:136e;15c8:1370-15c8:1385
 */

uint * __stdcall16far FUN_15c8_11ec(int param_1,long *param_2,long param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_SS;
  undefined4 local_18;
  uint *local_14;
  int local_10;
  int local_e;
  undefined2 uStack_c;
  long local_a;
  ulong local_6;
  
  local_14 = (uint *)0x0;
  uStack_c = (undefined2)((ulong)*param_4 >> 0x10);
  iVar3 = (int)*param_4;
  local_a = FUN_1080_0adc(*(long *)(iVar3 + 4),param_3,param_2);
  if (local_a == -1) {
    *(undefined2 *)0x4656 = 0x10;
  }
  else {
    _local_e = CONCAT22(uStack_c,iVar3);
    local_6 = FUN_1080_0c04(local_a,param_2);
    if (local_6 != 0) {
      if (param_1 == 2) {
        local_14 = FUN_1068_05e8(1,local_6);
      }
      else {
        local_14 = FUN_1078_039c(local_6);
      }
      iVar3 = (int)((ulong)local_14 >> 0x10);
      if (iVar3 == 0 && (uint *)local_14 == (uint *)0x0) {
        *(undefined2 *)0x4656 = DAT_1628_11b2;
      }
      else {
        if (param_1 == 2) {
          FUN_1010_03d6(&local_10,unaff_SS,local_14);
        }
        else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1628_0010) {
          uVar1 = FUN_1128_0000((int)(uint *)local_14,iVar3);
          local_10 = (int)(char)uVar1;
        }
        iVar3 = FUN_1080_0b4c(local_a,param_2);
        local_18 = (uint *)CONCAT22(DAT_1628_1c1c,(uint *)0x4656);
        *(int *)0x4656 = iVar3;
        if (iVar3 == 0) {
          uVar2 = FUN_1078_0606(local_6,*(undefined2 **)local_14,param_2);
          *local_18 = uVar2;
          FUN_1080_0bd0(param_2);
          if (*local_18 == 0) {
            FUN_15c0_8210(*(byte **)local_14,local_6,*(undefined2 *)((int)_local_e + 4),
                          (uint)param_3,(uint)((ulong)param_3 >> 0x10),1);
          }
        }
        if (param_1 == 2) {
          FUN_1010_0404();
        }
        else if (unaff_SS != 0 || (undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1628_0010) {
          FUN_1128_0050((byte)local_10,(long)local_14);
        }
        if ((*local_18 != 0) && (local_14 != (uint *)0x0)) {
          if (param_1 == 2) {
            FUN_1068_03a2(1,(long *)&local_14,unaff_SS);
          }
          else {
            FUN_15d0_964e((long *)&local_14,unaff_SS);
          }
        }
      }
    }
  }
  return local_14;
}


