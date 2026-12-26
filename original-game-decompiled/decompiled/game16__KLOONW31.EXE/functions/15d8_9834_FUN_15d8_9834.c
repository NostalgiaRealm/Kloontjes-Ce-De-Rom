
/* ==== FUN_15d8_9834 @ 15d8:9834 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_9834(long * param_1, long param_2, long param_3, undefined4 * param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 15d8:9834-15d8:9924;15d8:9926-15d8:995c;15d8:995e-15d8:9981
 */

undefined2 __stdcall16far
FUN_15d8_9834(long *param_1,long param_2,long param_3,undefined4 *param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  long *plVar1;
  undefined2 *puVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  undefined2 local_4e [32];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  uVar6 = FUN_15d8_9982(param_3,(undefined4 *)CONCAT22(param_7,param_6));
  if ((int)((ulong)uVar6 >> 0x10) == 0 && (int)uVar6 == 0) {
    uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar3 = (int)*param_6;
    local_a = *(undefined4 *)(iVar3 + 8);
    FUN_1158_0098(CONCAT22(*(undefined2 *)(iVar3 + 10),(int)local_a),param_6,param_7);
    if (DAT_1628_11b2 == 0) {
      uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
      iVar3 = (int)*param_6 + (int)local_a * 0x2a;
      plVar4 = (long *)(iVar3 + 0x14);
      local_6 = (long *)CONCAT22(uVar5,plVar4);
      *(undefined2 *)(iVar3 + 0x30) = param_4;
      *(int *)(iVar3 + 0x32) = param_5;
      *local_6 = param_3;
      if (param_1 == (long *)0x0) {
        FUN_1120_0bea(0x10,(undefined2 *)CONCAT22(uVar5,(undefined2 *)(iVar3 + 0x18)));
      }
      else {
        for (iVar3 = 4; plVar4 = plVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          plVar1 = (long *)param_1;
          param_1._0_2_ = (long *)param_1 + 1;
          *plVar4 = *plVar1;
        }
      }
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      plVar4 = (long *)local_6;
      plVar4[5] = param_2;
      plVar4[8] = 0;
      plVar4[9] = 0;
      *(undefined1 *)(plVar4 + 10) = 0;
      *(undefined1 *)((int)plVar4 + 0x29) = 0;
      uVar5 = (undefined2)local_e;
    }
    else {
      uVar5 = 2;
      local_e = CONCAT22(0x8004,(undefined2)local_e);
      FUN_1450_1960((char *)0x0,(char *)0x0,0,8);
    }
  }
  else {
    if ((param_5 != 0 || param_4 != (undefined4 *)0x0) &&
       (puVar2 = (undefined2 *)((int)*param_4 + 0x14), lVar7 = (*(code *)*puVar2)(), lVar7 != 0)) {
      FUN_1450_1b92(0x40,(undefined2 *)CONCAT22(unaff_SS,local_4e),(int)param_3);
    }
    DAT_1628_2660 = 1;
    uVar5 = 0xffff;
  }
  return uVar5;
}


