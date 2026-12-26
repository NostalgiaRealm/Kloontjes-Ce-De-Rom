
/* ==== FUN_15c8_f7c0 @ 15c8:f7c0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_f7c0(char param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 15c8:f7c0-15c8:f8b4
 */

void __stdcall16far FUN_15c8_f7c0(char param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  uint local_c;
  long local_6;
  
  FUN_15d0_0248((int)param_2,param_2._2_2_);
  FUN_15d0_0248(param_3,param_4);
  uVar3 = FUN_15d0_06ca(*(long *)((int)*(undefined4 *)(param_3 + 0x16) + 4),(int)param_2,
                        param_2._2_2_);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  local_c = (uint)uVar3;
  if (local_c == 0) {
    local_c = FUN_15c8_f4ec(param_1,param_2,CONCAT22(param_4,param_3));
    uVar3 = CONCAT22(uVar2,local_c);
    if (local_c == 0) {
      if (param_1 != '\0') {
        lVar4 = 2;
        uVar3 = param_2;
        iVar1 = FUN_15d0_31aa();
        uVar3 = FUN_15c8_eea0(CONCAT22(uVar2,iVar1),lVar4,uVar3);
        local_c = (uint)uVar3;
        if (local_c != 0) goto LAB_15c8_f892;
      }
      uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
      local_c = (uint)uVar3;
      local_6 = 3;
      if (3 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8)) {
        do {
          iVar1 = FUN_15d0_00b6(local_6,param_3,param_4);
          if ((*(byte *)(iVar1 + 0xc) & 4) == 0) {
            *(undefined4 *)(iVar1 + 0x10) = 0;
          }
          local_6 = local_6 + 1;
        } while (local_6 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8));
      }
    }
  }
LAB_15c8_f892:
  FUN_15d0_027e(param_3,param_4);
  FUN_15d0_027e((int)param_2,param_2._2_2_);
  *(uint *)(param_3 + 0x80) = local_c;
  return;
}


