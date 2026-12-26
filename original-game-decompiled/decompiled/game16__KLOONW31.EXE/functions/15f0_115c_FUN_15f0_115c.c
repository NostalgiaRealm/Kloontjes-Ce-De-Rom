
/* ==== FUN_15f0_115c @ 15f0:115c ==== 
 * signature: undefined __stdcall16far FUN_15f0_115c(long * param_1, uint param_2, char param_3, int * param_4)
 * body: 15f0:115c-15f0:1277
 */

void __stdcall16far FUN_15f0_115c(long *param_1,uint param_2,char param_3,int *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  long local_1c;
  undefined4 *local_18;
  int local_10;
  int local_e;
  int iStack_a;
  int local_4;
  
  lVar2 = *(long *)((int)*(undefined4 *)param_4 + 8);
  if (0 < lVar2) {
    iVar3 = (int)lVar2;
    piVar7 = (int *)param_4;
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    if (param_3 == '\0') {
      local_1c = *(long *)(*param_4 + 0x14);
      local_18 = (undefined4 *)*(long *)(*param_4 + 0x18);
      if (1 < lVar2) {
        local_4 = 8;
        iStack_a = (int)((ulong)lVar2 >> 0x10);
        local_e = iVar3 + -1;
        local_10 = (iStack_a - (uint)(iVar3 == 0)) + -1 + (uint)(local_e != 0);
        do {
          do {
            lVar2 = *(long *)(*param_4 + local_4 + 0x14);
            puVar1 = (undefined4 *)*(undefined4 *)(*param_4 + local_4 + 0x18);
            uVar5 = FUN_15f0_0000(lVar2,puVar1,local_1c,local_18);
            if (uVar5 != param_2) {
              local_1c = lVar2;
              local_18 = puVar1;
            }
            local_4 = local_4 + 8;
            local_e = local_e + -1;
          } while (local_e != 0);
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
    }
    else {
      if (param_2 == 0xffff) {
        iVar6 = piVar7[1];
        plVar4 = (long *)(*param_4 + 0x14);
      }
      else {
        iVar6 = piVar7[1];
        plVar4 = (long *)(iVar3 * 8 + *param_4 + 0xc);
      }
      local_1c = *plVar4;
      local_18 = (undefined4 *)plVar4[1];
    }
    *param_1 = local_1c;
    ((long *)param_1)[1] = (long)local_18;
  }
  return;
}


