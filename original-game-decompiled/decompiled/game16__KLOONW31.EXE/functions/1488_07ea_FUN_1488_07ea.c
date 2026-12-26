
/* ==== FUN_1488_07ea @ 1488:07ea ==== 
 * signature: undefined2 __stdcall16far FUN_1488_07ea(char param_1, long * param_2, int param_3, byte * param_4)
 * body: 1488:07ea-1488:081c;1488:081e-1488:0858;1488:085a-1488:087e;1488:0880-1488:0971
 */

undefined2 __stdcall16far FUN_1488_07ea(char param_1,long *param_2,int param_3,byte *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  undefined2 unaff_SS;
  long local_11c [70];
  char local_3;
  
  local_3 = '\x01';
  if (*(int *)((int)*(undefined4 *)DAT_1628_0bea +
               *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + -0x140) < 0x4bb) {
    return 0xffff;
  }
  if ((param_1 == '\0') || (uVar5 = FUN_15e0_6214(), (char)uVar5 != '\0')) {
    FUN_1030_040e('\x01');
    if (param_4 == (byte *)0x0) {
      if (param_3 == 0 && param_2 == (long *)0x0) {
        iVar7 = ((int *)DAT_1628_0bea)[1];
        plVar6 = (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                          *DAT_1628_0bea + -0x13a);
        plVar9 = local_11c;
        for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
          plVar2 = plVar9;
          plVar9 = plVar9 + 1;
          plVar1 = plVar6;
          plVar6 = plVar6 + 1;
          *plVar2 = *plVar1;
        }
        local_3 = 0 < *(int *)((undefined4 *)DAT_1628_2592 + 0x12);
      }
      else {
        plVar9 = local_11c;
        for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
          plVar2 = plVar9;
          plVar9 = plVar9 + 1;
          plVar1 = param_2;
          param_2 = param_2 + 1;
          *plVar2 = *plVar1;
        }
      }
    }
    else {
      FUN_1290_00c2(1,2,param_4,(long *)CONCAT22(unaff_SS,local_11c));
    }
    iVar7 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea;
    cVar4 = FUN_15e0_607a((long *)CONCAT22(unaff_SS,local_11c),
                          (long *)CONCAT22(((int *)DAT_1628_0bea)[1],(long *)(iVar7 + -0x13a)),
                          (long *)CONCAT22(((int *)DAT_1628_0bea)[1],(long *)(iVar7 + -0x148)));
    if (cVar4 != '\0') {
      uVar3 = *(undefined4 *)DAT_1628_0bea;
      plVar9 = (long *)((int)uVar3 + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                       -0x13a);
      plVar6 = local_11c;
      for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
        plVar2 = plVar9;
        plVar9 = plVar9 + 1;
        plVar1 = plVar6;
        plVar6 = plVar6 + 1;
        *plVar2 = *plVar1;
      }
      FUN_1498_0804(DAT_1628_2592);
    }
    if (local_3 != '\0') {
      FUN_11c0_0934();
    }
    FUN_15d8_a590();
  }
  return DAT_1628_267c;
}


