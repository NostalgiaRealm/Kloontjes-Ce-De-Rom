
/* ==== FUN_1420_00ba @ 1420:00ba ==== 
 * signature: int __stdcall16far FUN_1420_00ba(int param_1, int param_2, undefined4 param_3, uint param_4, int * param_5, undefined2 param_6, int param_7, undefined2 * param_8)
 * body: 1420:00ba-1420:01a4
 */

int __stdcall16far
FUN_1420_00ba(int param_1,int param_2,undefined4 param_3,uint param_4,int *param_5,
             undefined2 param_6,int param_7,undefined2 *param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int local_6;
  int local_4;
  
  local_4 = 0;
  if ((int)param_4 <= param_2) {
    do {
      piVar3 = (int *)((int)param_3 + local_4);
      uVar4 = param_4 >> 1;
      bVar8 = true;
      piVar6 = piVar3;
      piVar7 = param_5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        piVar1 = piVar6;
        piVar6 = piVar6 + 1;
        bVar8 = *piVar1 == *piVar2;
      } while (bVar8);
      bVar9 = false;
      if (bVar8) {
        iVar5 = uVar4 + ((param_4 & 1) != 0);
        bVar9 = iVar5 == 0;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          piVar2 = piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
          piVar1 = piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          bVar9 = (char)*piVar1 == (char)*piVar2;
        } while (bVar9);
      }
      if (bVar9) {
        local_6 = (param_2 - local_4) - param_4;
        if (param_1 < local_6 + local_4 + param_7) {
          local_6 = (param_1 - local_4) - param_7;
        }
        if (0 < local_6) {
          FUN_1120_0a98((long)local_6,
                        (undefined2 *)CONCAT22(param_3._2_2_,(char *)((int)piVar3 + param_7)),
                        (undefined2 *)CONCAT22(param_3._2_2_,(char *)((int)piVar3 + param_4)));
        }
        iVar5 = param_7;
        if (param_1 < local_4 + param_7) {
          iVar5 = param_1 - local_4;
        }
        if (0 < iVar5) {
          FUN_1120_0a98((long)iVar5,(int *)CONCAT22(param_3._2_2_,piVar3),param_8);
        }
        param_2 = param_2 + (param_7 - param_4);
        if (param_1 < param_2) {
          param_2 = param_1;
        }
        local_4 = local_4 + iVar5;
      }
      else {
        local_4 = local_4 + 1;
      }
    } while ((int)(local_4 + param_4) <= param_2);
  }
  return param_2;
}


