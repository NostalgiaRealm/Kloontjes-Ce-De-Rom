
/* ==== FUN_15d0_29aa @ 15d0:29aa ==== 
 * signature: uint __stdcall16far FUN_15d0_29aa(char param_1, int param_2, undefined2 param_3)
 * body: 15d0:29aa-15d0:2a78
 */

uint __stdcall16far FUN_15d0_29aa(char param_1,int param_2,undefined2 param_3)

{
  long lVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  uint local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = 0;
  local_8 = param_3;
  local_6 = *(undefined4 *)(param_2 + 0xe);
  if ((param_1 != '\0') && (*(int *)(param_2 + 0x10) != 0 || (int)local_6 != 0)) {
    FUN_1398_0168(local_6);
    uVar2 = FUN_1078_0578(&local_12,unaff_SS,local_6);
    if (uVar2 == 0) {
      lVar1 = *(long *)(param_2 + 0x78) + 4;
      uVar2 = FUN_1078_0530((int)lVar1,(int)((ulong)lVar1 >> 0x10),local_6);
    }
    if (uVar2 == 0) {
      uVar2 = local_12 - *(uint *)(param_2 + 0x78);
      local_e = uVar2 - 8;
      local_c = ((local_10 - *(int *)(param_2 + 0x7a)) -
                (uint)(local_12 < *(uint *)(param_2 + 0x78))) - (uint)(uVar2 < 8);
      if (*(char *)(param_2 + 0x84) != '\0') {
        uVar3 = FUN_1148_1bb8(CONCAT22(local_c,local_e));
        local_c = (int)((ulong)uVar3 >> 0x10);
        local_e = (int)uVar3;
      }
      uVar2 = FUN_1398_0000();
    }
    FUN_1398_0168(local_6);
  }
  *(undefined4 *)(param_2 + 0xe) = 0;
  return uVar2;
}


