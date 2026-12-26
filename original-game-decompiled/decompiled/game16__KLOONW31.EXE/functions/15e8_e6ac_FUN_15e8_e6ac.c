
/* ==== FUN_15e8_e6ac @ 15e8:e6ac ==== 
 * signature: undefined __stdcall16far FUN_15e8_e6ac(undefined1 param_1, int param_2, undefined4 * param_3, undefined2 param_4, long * param_5, long * param_6, long * param_7, undefined2 param_8, long * param_9)
 * body: 15e8:e6ac-15e8:e78f
 */

void __stdcall16far
FUN_15e8_e6ac(undefined1 param_1,int param_2,undefined4 *param_3,undefined2 param_4,long *param_5,
             long *param_6,long *param_7,undefined2 param_8,long *param_9)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  undefined2 *puVar5;
  ulong uVar6;
  undefined2 uVar7;
  int iVar8;
  ulong *puVar9;
  uint local_6;
  
  uVar6 = *param_9 - ((long *)param_9)[2];
  if (0 < (long)uVar6) {
    if (param_2 == 2) {
      puVar9 = FUN_1078_02d4(1,*param_5 + uVar6,(ulong *)(ulong *)*param_3,
                             (int)((ulong)*param_3 >> 0x10));
      iVar8 = (int)((ulong)puVar9 >> 0x10);
      puVar4 = (ulong *)puVar9;
    }
    else {
      puVar9 = (ulong *)FUN_1218_060c(*param_5 + uVar6,param_3,param_4);
      iVar8 = (int)((ulong)puVar9 >> 0x10);
      puVar4 = (ulong *)puVar9;
    }
    if (iVar8 != 0 || puVar4 != (ulong *)0x0) {
      puVar3 = (undefined4 *)*param_3;
      uVar2 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
      uVar7 = (undefined2)((ulong)*puVar3 >> 0x10);
      puVar5 = (undefined2 *)((int)*puVar3 + (int)*param_7);
      local_6 = (uint)uVar6;
      FUN_1120_0a98(*param_5 - *param_7,
                    (undefined2 *)CONCAT22(uVar2,(undefined2 *)((int)puVar5 + local_6)),
                    (undefined2 *)CONCAT22(uVar2,puVar5));
      *param_5 = *param_5 + uVar6;
      *param_7 = *param_7 + uVar6;
      *param_6 = *param_6 + uVar6;
      if (0 < (long)uVar6) {
        for (local_6 = local_6 >> 1; local_6 != 0; local_6 = local_6 - 1) {
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar1 = CONCAT11(param_1,param_1);
        }
        if ((uVar6 & 1) != 0) {
          *(undefined1 *)puVar5 = param_1;
        }
      }
    }
  }
  return;
}


