
/* ==== FUN_1588_0562 @ 1588:0562 ==== 
 * signature: int __cdecl16far FUN_1588_0562(int param_1, undefined2 param_2, uint * param_3, uint * param_4, undefined2 param_5, int * param_6, int param_7)
 * body: 1588:0562-1588:06e2
 */

int __cdecl16far
FUN_1588_0562(int param_1,undefined2 param_2,uint *param_3,uint *param_4,undefined2 param_5,
             int *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  long lVar7;
  int local_4;
  
  uVar6 = FUN_1008_0264(*param_4 + *param_3,
                        param_4[1] + ((uint *)param_3)[1] + (uint)CARRY2(*param_4,*param_3),0x3fd,0)
  ;
  piVar3 = (int *)((int)uVar6 * 4 + param_1);
  piVar5 = (int *)*piVar3;
  local_4 = piVar3[1];
  if (local_4 != 0 || piVar5 != (int *)0x0) {
    do {
      lVar7 = FUN_1580_0000();
      if ((lVar7 != 0) && (lVar7 = FUN_1580_0000(), lVar7 != 0)) {
        if (param_7 != 0 || param_6 != (int *)0x0) {
          iVar2 = piVar5[3];
          *param_6 = piVar5[2];
          param_6[1] = iVar2;
        }
        goto LAB_1588_06b1;
      }
      piVar1 = piVar5;
      local_4 = piVar5[1];
      piVar5 = (int *)*piVar1;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  uVar6 = FUN_1008_0264(*param_4 + *(uint *)&DAT_1628_1fc6,
                        param_4[1] + *(int *)0x1fc8 + (uint)CARRY2(*param_4,*(uint *)&DAT_1628_1fc6)
                        ,0x3fd,0);
  puVar4 = (undefined2 *)((int)uVar6 * 4 + param_1);
  piVar5 = (int *)*puVar4;
  local_4 = puVar4[1];
  if (local_4 != 0 || piVar5 != (int *)0x0) {
    do {
      lVar7 = FUN_1580_0000();
      if ((lVar7 != 0) && (lVar7 = FUN_1580_0000(), lVar7 != 0)) {
        if (param_7 != 0 || param_6 != (int *)0x0) {
          *param_6 = (int)(undefined2 *)&DAT_1628_1fc6;
          param_6[1] = (int)(uint *)&UINT_1628_1620;
        }
LAB_1588_06b1:
        return piVar5[4];
      }
      piVar1 = piVar5;
      local_4 = piVar5[1];
      piVar5 = (int *)*piVar1;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  return 0;
}


