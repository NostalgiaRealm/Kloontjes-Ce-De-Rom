
/* ==== FUN_13e0_03c8 @ 13e0:03c8 ==== 
 * signature: undefined __stdcall16far FUN_13e0_03c8(uint param_1, byte * param_2, int param_3, undefined4 * param_4)
 * body: 13e0:03c8-13e0:0459
 */

void __stdcall16far FUN_13e0_03c8(uint param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  undefined2 unaff_SS;
  long local_11e [70];
  long *local_6;
  
  iVar3 = ((int *)DAT_1628_0bea)[1];
  plVar6 = (long *)(*(int *)(param_3 * 0x18 + (int)*(undefined4 *)*param_4 + 8) * 0x168 +
                    *DAT_1628_0bea + -0x13a);
  plVar7 = local_11e;
  for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
    plVar2 = plVar7;
    plVar7 = plVar7 + 1;
    plVar1 = plVar6;
    plVar6 = plVar6 + 1;
    *plVar2 = *plVar1;
  }
  puVar5 = (undefined4 *)*param_4;
  uVar4 = *(undefined2 *)((int)(undefined4 *)puVar5 + 2);
  plVar7 = (long *)((int)*puVar5 + param_3 * 0x18);
  local_6 = (long *)CONCAT22((int)((ulong)*puVar5 >> 0x10),plVar7 + -1);
  if ((*plVar7 != 0) && ((char)plVar7[4] != '\0')) {
    FUN_12d8_03d6('\0',param_1,param_2,(long *)CONCAT22(unaff_SS,local_11e));
    return;
  }
  ((byte *)param_2)[1] = 0;
  *param_2 = 0;
  return;
}


