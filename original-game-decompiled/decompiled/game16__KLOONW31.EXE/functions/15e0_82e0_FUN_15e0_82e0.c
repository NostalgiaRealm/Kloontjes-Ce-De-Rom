
/* ==== FUN_15e0_82e0 @ 15e0:82e0 ==== 
 * signature: uint * __stdcall16far FUN_15e0_82e0(int param_1, undefined2 param_2)
 * body: 15e0:82e0-15e0:839a
 */

uint * __stdcall16far FUN_15e0_82e0(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_12;
  undefined4 local_6;
  
  uVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) + 1;
  puVar4 = FUN_1068_05e8(1,CONCAT22((((int)uVar1 >> 0xf) * 2 + (uint)CARRY2(uVar1,uVar1)) * 2 +
                                    (uint)CARRY2(uVar1 * 2,uVar1 * 2),uVar1 * 4));
  *(undefined2 *)0x4656 = DAT_1628_11b2;
  if ((int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0) {
    FUN_1010_03d6((int *)0x0,0,puVar4);
    local_6 = *(undefined4 **)puVar4;
    local_12 = *(undefined4 *)(param_1 + 2);
    iVar3 = *(int *)(param_1 + 4);
    iVar2 = iVar3;
    if (iVar3 <= *(int *)(param_1 + 8)) {
      do {
        iVar2 = FUN_1010_0052(CONCAT22(iVar2,(undefined2)local_12));
        *local_6 = *(undefined4 *)(iVar2 + 4);
        local_6 = (undefined4 *)
                  CONCAT22(local_6._2_2_ +
                           (-(uint)((undefined4 *)0xfffb < (undefined4 *)local_6) & 0xd4),
                           (undefined4 *)local_6 + 1);
        iVar2 = local_12._2_2_ + 1;
        local_12 = CONCAT22(iVar2,(undefined2)local_12);
      } while (iVar2 <= *(int *)(param_1 + 8));
    }
    FUN_1010_0404();
  }
  return puVar4;
}


