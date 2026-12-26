
/* ==== FUN_1038_058e @ 1038:058e ==== 
 * signature: undefined2 __stdcall16far FUN_1038_058e(undefined2 param_1, ulong param_2, uint * param_3)
 * body: 1038:058e-1038:0606;1038:0608-1038:06c6;1038:06da-1038:06e0;1038:06e2-1038:06e8;1038:06ea-1038:072e;1038:0730-1038:0773
 */

undefined2 __stdcall16far FUN_1038_058e(undefined2 param_1,ulong param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined1 local_d;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_d = 0;
  uVar7 = (ulong)(param_2._2_2_ | (uint)param_2);
  if ((param_2._2_2_ | (uint)param_2) != 0) {
    uVar7 = 0;
    if ((undefined4 *)*(long *)0xbda6 != (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)*(long *)0xbda6;
      uVar6 = *(uint *)((int)uVar3 + 8);
      iVar8 = 0;
      uVar7 = (ulong)uVar6;
      if (0 < (int)uVar6) {
        piVar4 = (int *)*(undefined4 *)0xbda6;
        local_a = ((int *)piVar4)[1];
        puVar5 = (ulong *)(*piVar4 + 0x14);
        do {
          if (*puVar5 == param_2) {
            puVar1 = *(undefined4 **)(puVar5 + 1);
            local_6._2_2_ = *(undefined2 *)((int)puVar5 + 6);
            local_d = 1;
            if ((puVar5[2] & 1) == 0) {
              local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar1);
              uVar6 = *param_3;
              uVar7 = (ulong)uVar6;
              if (8 < uVar6) break;
              uVar7 = ZEXT24(puVar5);
              switch(uVar6) {
              case 0:
                break;
              case 1:
                break;
              case 2:
                break;
              default:
                break;
              case 4:
              case 7:
                goto switchD_1038_06c2_caseD_4;
              case 6:
                break;
              case 8:
                local_8 = CONCAT11('\x01' - ((((uint *)param_3)[7] & 1) == 0),(undefined1)local_8);
              }
              uVar6 = (*(code *)*(undefined2 *)(undefined2 *)*local_6)();
              uVar7 = (ulong)uVar6;
            }
            else {
              local_8 = (uint)puVar5[2];
              local_6._0_2_ = local_a;
              if ((local_8 & 4) != 0) {
                FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_12));
                FUN_1608_6fbe((int)*puVar5,(uint *)(*puVar5 >> 0x10));
                if (*param_3 == 1) {
                  FUN_1278_1682((uint)param_2,param_2._2_2_);
                }
              }
              puVar2 = (undefined2 *)(undefined2 *)*puVar1;
              uVar6 = (*(code *)*puVar2)();
              uVar7 = (ulong)uVar6;
              if ((local_8 & 4) != 0) {
                uVar6 = FUN_1608_6fbe((int)local_12,(uint *)((ulong)local_12 >> 0x10));
                uVar7 = (ulong)uVar6;
              }
            }
            break;
          }
          puVar5 = (ulong *)((int)puVar5 + 10);
          iVar8 = iVar8 + 1;
          uVar7 = param_2;
        } while (iVar8 < (int)uVar6);
      }
    }
  }
switchD_1038_06c2_caseD_4:
  return (int)CONCAT31((int3)(uVar7 >> 8),local_d);
}


