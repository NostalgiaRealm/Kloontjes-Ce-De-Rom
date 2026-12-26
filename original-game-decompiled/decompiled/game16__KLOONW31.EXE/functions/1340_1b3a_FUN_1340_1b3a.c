
/* ==== FUN_1340_1b3a @ 1340:1b3a ==== 
 * signature: undefined2 __stdcall16far FUN_1340_1b3a(int * param_1, undefined2 param_2, uint param_3, long * param_4, undefined2 param_5, int * param_6, undefined2 param_7)
 * body: 1340:1b3a-1340:1bc2;1340:1bc4-1340:1bc8;1340:1bca-1340:1bd1
 */

undefined2 __stdcall16far
FUN_1340_1b3a(int *param_1,undefined2 param_2,uint param_3,long *param_4,undefined2 param_5,
             int *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar6 = 2;
  iVar3 = param_1[2];
  iVar1 = *param_1;
  uVar4 = FUN_1018_00d4(param_3,param_1[3] - param_1[1]);
  uVar2 = (uint)((uVar4 & 0xffff) * (ulong)(uint)(iVar3 - iVar1));
  iVar3 = FUN_1078_031e((ulong)CONCAT12(0xfbd7 < uVar2,uVar2 + 0x428),uVar6);
  *param_6 = iVar3;
  if (iVar3 != 0) {
    uVar5 = GLOBALLOCK((undefined2 *)&DAT_1628_1078,*param_6);
    *(int *)param_4 = (int)uVar5;
    *(undefined2 *)((int)param_4 + 2) = (int)((ulong)uVar5 >> 0x10);
  }
  FUN_12b0_1c8a((undefined4 *)*param_4,0,0);
  if ((*param_6 != 0) && (*param_4 != 0)) {
    return 1;
  }
  return 0;
}


