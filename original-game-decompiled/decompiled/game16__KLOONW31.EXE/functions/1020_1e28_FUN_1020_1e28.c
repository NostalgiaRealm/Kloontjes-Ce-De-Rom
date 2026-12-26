
/* ==== FUN_1020_1e28 @ 1020:1e28 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_1e28(long * param_1, uint * param_2)
 * body: 1020:1e28-1020:1ea2;1020:1ea4-1020:1ebb;1020:1ebe-1020:1ed8;1020:1eda-1020:1f3f
 */

undefined2 __stdcall16far FUN_1020_1e28(long *param_1,uint *param_2)

{
  byte *pbVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  long *plVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  
  if ((param_1 != (long *)0x9970) || (param_2 != (uint *)&UINT_1628_1620)) {
    iVar8 = *(int *)((int)(undefined4 *)&DAT_1628_2a74 + 2);
    plVar5 = (long *)(*(int *)&DAT_1628_2a74 + 2);
    if (iVar8 != 0 || plVar5 != (long *)0x0) {
      do {
        if ((*(long **)plVar5 == param_1) && ((uint *)*(int *)((int)plVar5 + 2) == param_2)) {
          *(int *)&DAT_1628_2678 = *(int *)&DAT_1628_2678 + -1;
          lVar3 = *param_1;
          *plVar5 = lVar3;
          if (lVar3 == 0) {
            uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
            iVar6 = (int)*(undefined4 *)&DAT_1628_2a74;
            *(undefined2 *)(iVar6 + 6) = plVar5;
            *(int *)(iVar6 + 8) = iVar8;
          }
          uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a74 >> 0x10);
          iVar8 = (int)*(undefined4 *)&DAT_1628_2a74;
          if (*(long *)(iVar8 + 2) == 0) {
            *(undefined4 *)(iVar8 + 6) = 0;
            *(undefined2 *)&DAT_1628_2678 = 0;
          }
          *(undefined2 *)(param_1 + 1) = 0xffff;
          if (*(int *)&DAT_1628_2678 == 0) {
            *(uint *)&DAT_1628_2bfa = *(uint *)&DAT_1628_2bfa & 0x140;
          }
          return 1;
        }
        plVar2 = plVar5;
        iVar8 = (int)((ulong)*plVar2 >> 0x10);
        plVar5 = (long *)(long *)*plVar2;
      } while (iVar8 != 0 || plVar5 != (long *)0x0);
    }
    return 0;
  }
  if (DAT_1620_9976 == 8) {
    if (*(long *)*(undefined4 *)&DAT_1628_2a78 == DAT_1620_9978) {
      *(long *)*(undefined4 *)&DAT_1628_2a78 = 0;
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a7c >> 0x10);
      plVar5 = (long *)(long *)*(undefined4 *)&DAT_1628_2a7c;
    }
    else {
      piVar4 = (int *)*(undefined4 *)&DAT_1628_2a7c;
      if (*piVar4 != (int)DAT_1620_9978) {
        return 1;
      }
      if (((int *)piVar4)[1] != DAT_1620_9978._2_2_) {
        return 1;
      }
      piVar4[0] = 0;
      piVar4[1] = 0;
      uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2a78 >> 0x10);
      plVar5 = (long *)(long *)*(undefined4 *)&DAT_1628_2a78;
    }
    if (*plVar5 == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1628_2bfa + 1);
      *pbVar1 = *pbVar1 & 0xfe;
    }
  }
  return 1;
}


