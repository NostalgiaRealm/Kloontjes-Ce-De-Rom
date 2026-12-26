
/* ==== FUN_15e0_6100 @ 15e0:6100 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_6100(long * param_1, long * param_2, int param_3)
 * body: 15e0:6100-15e0:61be;15e0:61c0-15e0:6212
 */

undefined2 __stdcall16far FUN_15e0_6100(long *param_1,long *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  
  plVar6 = (long *)param_2;
  uVar10 = (uint)((ulong)param_2 >> 0x10);
  FUN_1608_3b32(0x20104,(byte *)0x0,plVar6,uVar10);
  plVar9 = (long *)param_1;
  uVar11 = (uint)((ulong)param_1 >> 0x10);
  FUN_1608_3b32(0x20104,(byte *)0x0,plVar9,uVar11);
  piVar3 = (int *)*DAT_1628_2592;
  iVar7 = ((int *)piVar3)[1];
  plVar4 = (long *)(*piVar3 + param_3 * 0x18);
  if (iVar7 != 0 || plVar4 != (long *)((int)(undefined2 *)&DAT_1628_0003 + 1)) {
    iVar5 = (int)plVar4[2] * 0x168 + *DAT_1628_0bea;
    iVar8 = ((int *)DAT_1628_0bea)[1];
    if ((*plVar4 != 0) || ((char)plVar4[4] != '\0')) {
      if (*(long *)(iVar5 + -0x148) == 0) {
        if (*plVar4 != 0) {
          FUN_1608_3b32(0x20104,*(byte **)*plVar4,plVar9,uVar11);
        }
      }
      else {
        plVar4 = (long *)(iVar5 + -0x13a);
        for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
          plVar2 = plVar6;
          plVar6 = plVar6 + 1;
          plVar1 = plVar4;
          plVar4 = plVar4 + 1;
          *plVar2 = *plVar1;
        }
        iVar7 = ((int *)DAT_1628_0bea)[1];
        plVar6 = (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_3 * 0x18 + 8) * 0x168
                          + *DAT_1628_0bea + -0x13a);
        for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
          plVar2 = plVar9;
          plVar9 = plVar9 + 1;
          plVar1 = plVar6;
          plVar6 = plVar6 + 1;
          *plVar2 = *plVar1;
        }
      }
      return 0;
    }
  }
  return 0xffce;
}


