
/* ==== FUN_10a8_196e @ 10a8:196e ==== 
 * signature: uint * __stdcall16far FUN_10a8_196e(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 10a8:196e-10a8:1a3c
 */

uint * __stdcall16far FUN_10a8_196e(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  uint *puVar5;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e [3];
  int local_8;
  undefined4 local_6;
  
  local_e[0] = 0;
  local_e[1] = 0;
  uVar4 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
  local_16 = (int)uVar4 - 1;
  local_14 = (int)((ulong)uVar4 >> 0x10) - (uint)((int)uVar4 == 0);
  local_12 = local_16;
  local_10 = local_14;
  FUN_10a0_0fae((long *)CONCAT22(unaff_SS,&local_16),(byte *)(byte *)*param_1,
                (int)((ulong)*param_1 >> 0x10),(long *)CONCAT22(unaff_SS,&local_12),
                (uint *)CONCAT22(unaff_SS,local_e),(long *)param_3,(int)((ulong)param_3 >> 0x10));
  uVar2 = local_12 - local_e[0];
  iVar3 = (local_10 - local_e[1]) - (uint)(local_12 < local_e[0]);
  local_6 = CONCAT22(iVar3,uVar2);
  if (iVar3 < 0) {
    uVar2 = 0;
    local_6 = 0;
  }
  puVar5 = FUN_1068_05e8(1,CONCAT22(local_6._2_2_ + (uint)(0xfffe < uVar2),uVar2 + 1));
  local_8 = (int)((ulong)puVar5 >> 0x10);
  puVar1 = (uint *)puVar5;
  if (local_8 == 0 && puVar1 == (uint *)0x0) {
    FUN_14f0_013c();
    return (uint *)0x0;
  }
  if (0 < local_6) {
    FUN_1120_0a98(local_6,*(undefined2 **)puVar5,
                  (undefined2 *)
                  CONCAT22((int)((ulong)*param_1 >> 0x10),(undefined2 *)((int)*param_1 + local_e[0])
                          ));
  }
  *(undefined1 *)((int)*(undefined4 *)puVar1 + (int)local_6) = 0;
  return (uint *)CONCAT22(local_8,puVar1);
}


