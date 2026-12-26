
/* ==== FUN_12f8_0864 @ 12f8:0864 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0864(long * param_1)
 * body: 12f8:0864-12f8:095c;12f8:095e-12f8:097a;12f8:097c-12f8:09d8
 */

void __stdcall16far FUN_12f8_0864(long *param_1)

{
  long *plVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  char extraout_AH;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  long *local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar8 = (uint *)&UINT_1628_1628;
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  local_a = *(undefined4 *)(iVar5 + 4);
  local_20 = *(undefined4 *)(iVar5 + 8);
  uStack_1c = *(undefined4 *)(iVar5 + 0xc);
  local_c = (uint)(*(char *)((int)*param_1 + 0x10) != '\0');
  if (((param_1 != (long *)0x0) && (local_c != 0)) && (*(char *)((int)local_a + 0x6e) != '\0')) {
    FUN_12f8_0d0e(param_1);
  }
  uVar7 = *(undefined2 *)((int)*param_1 + 0x124);
  GETDLGCTRLID();
  iVar5 = (int)((ulong)param_1 >> 0x10);
  if ((extraout_AH == -3) &&
     (local_6 = (code *)*(long *)((int)*param_1 + 0x18), local_6 != (code *)0x0)) {
    (*(code *)local_6)(0x1778,0x40000,param_1,*(undefined1 *)((int)*param_1 + 0x123),uVar7,puVar8);
  }
  FUN_12f8_1790((long *)param_1,iVar5);
  local_14 = (long *)0x0;
  uVar7 = (undefined2)((ulong)local_a >> 0x10);
  iVar6 = (int)local_a;
  local_10 = (long *)*(undefined4 *)(iVar6 + 0x8c);
  if (local_10 != (long *)0x0) {
    do {
      puVar3 = (undefined2 *)*local_10;
      plVar1 = (long *)*puVar3;
      iVar2 = ((undefined2 *)puVar3)[1];
      local_6 = (code *)CONCAT22(iVar2,(code *)local_6);
      if (local_10 == param_1) {
        if (local_14 == (long *)0x0) {
          *(undefined2 *)(iVar6 + 0x8c) = plVar1;
          *(int *)(iVar6 + 0x8e) = iVar2;
        }
        else {
          piVar4 = (int *)*local_14;
          *piVar4 = (int)plVar1;
          ((int *)piVar4)[1] = iVar2;
        }
        break;
      }
      local_14 = local_10;
      local_10 = (long *)CONCAT22(iVar2,plVar1);
    } while (iVar2 != 0 || plVar1 != (long *)0x0);
  }
  if (((local_10 != (long *)0x0) && (local_c != 0)) && (*(char *)(iVar6 + 0x6e) != '\0')) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_18));
    FUN_1608_6fbe(iVar6,local_a._2_2_);
    FUN_1380_0686((undefined4 *)CONCAT22(unaff_SS,&local_20));
    FUN_1608_6fbe((int)local_18,(uint *)((ulong)local_18 >> 0x10));
  }
  FUN_1130_0c8e((long *)param_1,iVar5);
  return;
}


