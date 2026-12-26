
/* ==== FUN_12b0_03cc @ 12b0:03cc ==== 
 * signature: undefined __stdcall16far FUN_12b0_03cc(undefined2 * param_1, undefined2 * param_2, int param_3)
 * body: 12b0:03cc-12b0:05a0
 */

void __stdcall16far FUN_12b0_03cc(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined1 local_74 [80];
  undefined4 local_24;
  int *local_20;
  long local_1c;
  uint local_18;
  int local_16;
  int iStack_14;
  undefined4 local_12;
  int local_e;
  undefined2 uStack_c;
  undefined4 local_a;
  undefined2 local_6;
  uint local_4;
  
  local_16 = 0;
  iStack_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_12 = (int *)0x0;
  local_20 = (int *)GLOBALLOCK();
  if (local_20 != (int *)0x0) {
    LSTRCPY(0x1778,(int)(int *)local_20 + *local_20,(int)((ulong)local_20 >> 0x10),local_74);
    LSTRCAT();
    uVar1 = LOADLIBRARY(0x1778,local_74);
    local_18 = uVar1;
    if (0x1f < uVar1) {
      local_24 = (code *)GETPROCADDRESS(0x1778,0xd560,(uint *)&UINT_1628_1620);
      if (local_24 != (code *)0x0) {
        uVar6 = (undefined2)((ulong)local_20 >> 0x10);
        piVar3 = (int *)local_20;
        local_a = CONCAT22(uVar6,(int)piVar3 + piVar3[1]);
        _local_e = CONCAT22(uVar6,(int)piVar3 + piVar3[2]);
        uVar1 = (*(code *)local_24)(0x1778,0,0,0,2,(int)piVar3 + piVar3[2],uVar6,
                                    (int)piVar3 + piVar3[1],uVar6,uVar1);
        if (uVar1 != 0) {
          iVar2 = FUN_1078_031e((ulong)(uVar1 * 2),2);
          iStack_14 = iVar2;
          if (iVar2 != 0) {
            local_12 = (int *)GLOBALLOCK();
            if (local_12 != (int *)0x0) {
              (*(code *)local_24)(0x1778,0,local_12,2,(int)_local_e,(int)((ulong)_local_e >> 0x10),
                                  local_a,iVar2);
              iVar2 = FUN_1078_031e((ulong)(uVar1 << 2),2);
              local_16 = iVar2;
              if (iVar2 != 0) {
                local_1c = GLOBALLOCK();
                if (local_1c != 0) {
                  (*(code *)local_24)(0x1778,0,local_1c,3,(int)_local_e,
                                      (int)((ulong)_local_e >> 0x10),local_a,iVar2);
                  local_6 = 0;
                  if (uVar1 != 0) {
                    uVar5 = 0;
                    piVar3 = (int *)local_12;
                    do {
                      piVar4 = piVar3 + 1;
                      local_4 = uVar1;
                      if (*piVar3 == param_3) {
                        local_12 = (int *)CONCAT22(local_12._2_2_,piVar4);
                        uVar6 = (undefined2)((ulong)local_1c >> 0x10);
                        *param_2 = *(undefined2 *)(uVar5 * 4 + (int)local_1c);
                        *param_1 = *(undefined2 *)(uVar5 * 4 + (int)local_1c + 2);
                        goto LAB_12b0_0544;
                      }
                      uVar5 = uVar5 + 1;
                      piVar3 = piVar4;
                    } while (uVar5 < uVar1);
                    local_12 = (int *)CONCAT22(local_12._2_2_,piVar4);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_12b0_0544:
  if (local_1c != 0) {
    GLOBALUNLOCK();
  }
  if (local_16 != 0) {
    FUN_10c0_056a(local_16);
  }
  if (local_12 != (int *)0x0) {
    GLOBALUNLOCK();
  }
  if (iStack_14 != 0) {
    FUN_10c0_056a(iStack_14);
  }
  if (local_18 != 0) {
    FREELIBRARY();
  }
  if (local_20 != (int *)0x0) {
    GLOBALUNLOCK();
  }
  return;
}


