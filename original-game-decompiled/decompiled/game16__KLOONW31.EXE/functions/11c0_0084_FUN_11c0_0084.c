
/* ==== FUN_11c0_0084 @ 11c0:0084 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0084(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 11c0:0084-11c0:00a6;11c0:00a8-11c0:00d2;11c0:00d4-11c0:0132;11c0:0134-11c0:0163
 */

void __stdcall16far FUN_11c0_0084(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  uint *puVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  long *plVar8;
  undefined2 local_c;
  undefined4 local_6;
  
  *param_1 = 0;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  if ((int)((long *)param_3)[1] == 4) {
    puVar1 = (uint *)&DAT_1628_2ae6;
  }
  else {
    puVar1 = (uint *)&DAT_1628_2ad6;
  }
  plVar8 = (long *)FUN_1178_0e00(3,0x128);
  uVar4 = (uint)((ulong)plVar8 >> 0x10);
  plVar2 = (long *)plVar8;
  uVar5 = uVar4 | (uint)plVar2;
  if (uVar5 == 0) {
    local_6 = -0x6c;
  }
  else {
    plVar2[0x47] = 0;
    plVar2[0x48] = -1;
    piVar3 = (int *)FUN_12d0_0c52();
    uVar6 = uVar4;
    uVar5 = FUN_1580_0e90((undefined2 *)(plVar2 + 0x46),uVar4,(undefined2 *)&DAT_1628_2ac6,
                          (uint *)&UINT_1628_1620,puVar1,(uint *)&UINT_1628_1620,
                          (int *)CONCAT22(uVar5,piVar3));
    local_6 = CONCAT22(uVar6,uVar5);
    if (uVar6 == 0 && uVar5 == 0) {
      FUN_1608_7452((long *)param_3,uVar7,plVar8);
    }
    else {
      plVar2[0x46] = 0;
      FUN_1170_0052(plVar8);
      plVar8 = (long *)0x0;
    }
  }
  local_c = (undefined2)((ulong)plVar8 >> 0x10);
  if (local_6 == 0) {
    *(long **)param_1 = (long *)plVar8;
    *(undefined2 *)((int)param_1 + 2) = local_c;
  }
  FUN_1608_70c6((uint)local_6,(int)((ulong)local_6 >> 0x10));
  return;
}


