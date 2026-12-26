
/* ==== FUN_15f0_96f4 @ 15f0:96f4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_96f4(uint param_1, undefined4 * param_2)
 * body: 15f0:96f4-15f0:97a5
 */

void __stdcall16far FUN_15f0_96f4(uint param_1,undefined4 *param_2)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  long *plVar5;
  undefined2 unaff_SS;
  long local_12;
  uint *local_e;
  undefined4 local_a;
  uint *local_6;
  
  local_6 = FUN_15f0_96b4((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
  if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
    piVar3 = (int *)*(undefined4 *)0xbcb2;
    iVar2 = ((int *)piVar3)[1];
    plVar5 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar3));
    local_a = (long *)CONCAT22(iVar2,plVar5);
    local_12 = *plVar5;
    local_e = (uint *)plVar5[1];
    *local_a = 6;
    plVar5[1] = (long)local_6;
    FUN_1058_078a(local_12,(long *)local_e);
    cVar4 = FUN_15f0_92f0(param_1,(int *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
    if (cVar4 == '\0') {
      local_12 = 6;
      local_e = local_6;
      plVar1 = (long *)((int)*(undefined4 *)local_6 + 4);
      *plVar1 = *plVar1 + 1;
      FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_12));
    }
  }
  return;
}


