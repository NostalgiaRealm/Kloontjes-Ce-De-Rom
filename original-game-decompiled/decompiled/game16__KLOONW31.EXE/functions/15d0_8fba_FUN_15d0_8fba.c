
/* ==== FUN_15d0_8fba @ 15d0:8fba ==== 
 * signature: undefined __stdcall16far FUN_15d0_8fba(uint param_1, int param_2)
 * body: 15d0:8fba-15d0:9015
 */

void __stdcall16far FUN_15d0_8fba(uint param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ulong uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  long in_stack_0000ffe2;
  long in_stack_0000ffe6;
  long lVar9;
  long lVar10;
  
  puVar8 = FUN_11d8_0bba(1);
  uVar4 = (ulong)puVar8 >> 0x10;
  puVar3 = (uint *)puVar8;
  lVar10 = CONCAT22(param_1 | param_2 >> 0xf,param_2);
  lVar9 = 0x11d88fe1;
  FUN_11e0_02c0(lVar10,(int *)puVar8);
  puVar6 = (undefined4 *)&stack0xffe2;
  puVar7 = (undefined4 *)0xe970;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar2 = *puVar1;
  }
  FUN_15d0_8e14(in_stack_0000ffe2,in_stack_0000ffe6,lVar9,(int)lVar10,(int)((ulong)lVar10 >> 0x10),
                (undefined4 *)puVar8);
  FUN_11d8_0c5e((long *)puVar3,(int)uVar4);
  return;
}


