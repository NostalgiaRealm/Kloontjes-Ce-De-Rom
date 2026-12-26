
/* ==== FUN_1600_147c @ 1600:147c ==== 
 * signature: undefined4 __stdcall16far FUN_1600_147c(ulong * param_1, long param_2, long param_3)
 * body: 1600:147c-1600:14aa;1600:14ac-1600:14fe;1600:1500-1600:1588;1600:158a-1600:15ae
 */

undefined4 __stdcall16far FUN_1600_147c(ulong *param_1,long param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  ulong *puVar6;
  undefined4 local_1a [2];
  ulong local_12;
  ulong uStack_e;
  uint local_a;
  undefined2 uStack_8;
  long local_6;
  
  local_a = 0;
  uStack_8 = 0;
  if (param_2 == 10) {
    FUN_1600_144a(param_1 != (ulong *)0x0);
    goto LAB_1600_15a3;
  }
  if (((*(int *)0x4656 != 0) && (param_2 != 0x21)) && (param_2 != 0x15)) goto LAB_1600_15a3;
  local_6 = FUN_1600_1266(param_3);
  uVar4 = DAT_1628_1de0;
  if (local_6 == -1) {
LAB_1600_14e9:
    uVar5 = FUN_1600_0d82((uint *)param_1,param_2);
    uStack_8 = (undefined2)((ulong)uVar5 >> 0x10);
    local_a = (uint)uVar5;
    goto LAB_1600_15a3;
  }
  if ((local_6 != 0) && (local_6 != -4)) goto LAB_1600_15a3;
  if (param_2 == 0x15) goto LAB_1600_14e9;
  if (param_2 == 0x21) {
code_r0x16001583:
    bVar1 = FUN_1600_065c(param_1);
  }
  else {
    if (param_2 == 3) {
      *(undefined4 *)0x7864 = param_1;
      uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar2 = (int)*(undefined4 *)0x4660;
      if (*(char *)(iVar2 + 0x5f12) != '\0') {
        uVar5 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x5f00);
        uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
        iVar2 = (int)uVar5;
        *(undefined2 *)(iVar2 + 0x52) = (ulong *)param_1;
        *(undefined2 *)(iVar2 + 0x54) = param_1._2_2_;
      }
      puVar6 = FUN_15d0_9c22((undefined4 *)CONCAT22(unaff_SS,local_1a));
      local_12 = *puVar6;
      uStack_e = ((ulong *)puVar6)[1];
      param_1 = (ulong *)CONCAT22(unaff_SS,&local_12);
      goto code_r0x16001583;
    }
    if (param_2 != 0xd) goto LAB_1600_15a3;
    bVar1 = FUN_15f8_fe58();
  }
  local_a = (uint)bVar1;
  uStack_8 = 0;
LAB_1600_15a3:
  return CONCAT22(uStack_8,local_a);
}


