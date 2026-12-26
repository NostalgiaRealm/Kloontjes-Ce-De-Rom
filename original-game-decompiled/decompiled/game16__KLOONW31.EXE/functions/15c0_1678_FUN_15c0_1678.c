
/* ==== FUN_15c0_1678 @ 15c0:1678 ==== 
 * signature: uint * __stdcall16far FUN_15c0_1678(undefined4 param_1, undefined4 param_2)
 * body: 15c0:1678-15c0:16e4;15c0:16e6-15c0:1726
 */

uint * __stdcall16far FUN_15c0_1678(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  uint *puVar7;
  uint local_c [2];
  uint local_8;
  undefined4 local_6;
  
  iVar5 = 0;
  local_8 = 0;
  iVar1 = FUN_1010_0052(param_2);
  local_6 = CONCAT22(iVar5,iVar1);
  puVar7 = (uint *)((ulong)local_8 << 0x10);
  if (iVar5 != 0 || iVar1 != 0) {
    uVar2 = FUN_13d0_0000(iVar1,iVar5);
    if ((char)uVar2 == '\0') {
      uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_c),param_2);
      if ((char)uVar3 == '\0') {
        return (uint *)0x0;
      }
      FUN_1040_0814(local_c[0],param_2);
    }
    uVar6 = *(undefined4 *)((int)local_6 + 0x20);
    uVar6 = FUN_13a8_0000(2,'\x0f',(uint)uVar6,(uint)((ulong)uVar6 >> 0x10));
    iVar1 = (int)((ulong)uVar6 >> 0x10);
    puVar7 = (uint *)((ulong)local_8 << 0x10);
    if (iVar1 == 0) {
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      if ((int)uVar6 == 0) {
        puVar7 = FUN_1440_0bb6(*(int *)((int)param_1 + 0x18),param_2,local_6);
      }
      else {
        puVar7 = (uint *)((ulong)local_8 << 0x10);
        if ((int)uVar6 == 1) {
          puVar4 = FUN_13c0_186e(*(undefined2 *)((int)param_1 + 0x18),param_2,local_6);
          puVar7 = (uint *)CONCAT22(iVar1,puVar4);
        }
      }
    }
  }
  return puVar7;
}


