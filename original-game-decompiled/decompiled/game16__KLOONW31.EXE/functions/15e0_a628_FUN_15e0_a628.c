
/* ==== FUN_15e0_a628 @ 15e0:a628 ==== 
 * signature: uint __stdcall16far FUN_15e0_a628(char param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int * param_5, int param_6)
 * body: 15e0:a628-15e0:a72f
 */

uint __stdcall16far
FUN_15e0_a628(char param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int *param_5,
             int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 local_c;
  char local_7;
  long local_6;
  
  local_7 = '\x01';
  uVar3 = 0;
  if (param_6 != 0 || param_5 != (int *)0x0) {
    local_6 = FUN_12e8_01ca(param_2,param_3);
    puVar2 = FUN_1010_0000(&local_10,(int)local_6,(int)((ulong)local_6 >> 0x10));
    uVar1 = *puVar2;
    do {
      if (local_6 == -1) {
        return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),local_7);
      }
      local_c._0_2_ = (int)uVar1;
      if (0 < (int)local_c) {
        uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
        if ((((int)local_c <= *(int *)(iVar4 + 8)) &&
            (local_c._2_2_ = (int)((ulong)uVar1 >> 0x10), 0 < local_c._2_2_)) &&
           (local_c._2_2_ <=
            *(int *)(*(int *)((int)local_c * 0x18 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + 0xe))) {
          local_c = uVar1;
          uVar3 = FUN_15e0_a582(param_1,uVar1,param_4,param_5,param_6);
          local_7 = (char)uVar3;
          uVar1 = local_c;
          if (local_7 == '\0') break;
        }
      }
      local_c = uVar1;
      local_6 = FUN_1120_00ac(local_6,param_2,param_3);
      puVar2 = FUN_1010_0000(&local_10,(int)local_6,(int)((ulong)local_6 >> 0x10));
      uVar1 = *puVar2;
    } while( true );
  }
  return uVar3 & 0xff00;
}


