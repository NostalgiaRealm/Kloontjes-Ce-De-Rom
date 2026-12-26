
/* ==== FUN_15c8_646c @ 15c8:646c ==== 
 * signature: undefined __stdcall16far FUN_15c8_646c(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:646c-15c8:65d4
 */

void __stdcall16far FUN_15c8_646c(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  undefined2 uVar6;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  int local_8;
  
  plVar1 = *(long **)param_1;
  iVar2 = *(int *)((int)param_1 + 2);
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    plVar3 = (long *)*(undefined4 *)((int)param_1 + 10);
    iVar4 = FUN_13e0_0db8(param_1[1],(long *)CONCAT22(iVar2,plVar1),plVar3);
    if (iVar4 == 0) {
      *(undefined2 *)((int)plVar1 + 0x36) = 0;
      *(undefined2 *)(plVar1 + 0xd) = 0;
      local_14 = (uint *)0x0;
      *(undefined2 *)((int)plVar1 + 0x3a) = 0;
      *(undefined2 *)(plVar1 + 0xe) = 0;
      local_10 = (uint *)0x0;
      *(undefined2 *)((int)plVar1 + 0x3e) = 0;
      *(undefined2 *)(plVar1 + 0xf) = 0;
      local_c = (uint *)0x0;
      uVar6 = (undefined2)((ulong)plVar3 >> 0x10);
      plVar5 = (long *)plVar3;
      local_8 = 0;
      if (plVar5[0xd] != 0) {
        local_14 = FUN_1098_0000(1,(undefined4 *)plVar5[0xd]);
        local_8 = DAT_1628_11b2;
      }
      if (local_8 == 0) {
        local_10 = FUN_1098_0000(1,(undefined4 *)plVar5[0xe]);
        local_8 = DAT_1628_11b2;
      }
      if (local_8 == 0) {
        local_c = FUN_1098_0000(1,(undefined4 *)plVar5[0xf]);
        local_8 = DAT_1628_11b2;
      }
      if (local_8 != 0) {
        FUN_1058_0774((long *)local_14);
        FUN_1058_0774((long *)local_10);
        FUN_1058_0774((long *)local_c);
        FUN_15c0_f584((long *)*plVar1);
        *plVar1 = 0;
        FUN_15c8_04a0((undefined2 *)(undefined2 *)*param_1,(int)((ulong)*param_1 >> 0x10),param_1[1]
                     );
        *(long *)((int)param_1 + 0x1a) = (long)local_8;
        return;
      }
      plVar1[0xd] = (long)local_14;
      plVar1[0xe] = (long)local_10;
      plVar1[0xf] = (long)local_c;
      return;
    }
    FUN_15c8_04a0((undefined2 *)(undefined2 *)*param_1,(int)((ulong)*param_1 >> 0x10),param_1[1]);
  }
  return;
}


