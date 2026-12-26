
/* ==== FUN_12a8_0000 @ 12a8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12a8_0000(undefined4 * param_1)
 * body: 12a8:0000-12a8:007c;12a8:007e-12a8:009d
 */

void __stdcall16far FUN_12a8_0000(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  
                    /* Segment:    86
                       Offset:     0012cc80
                       Length:     1bbc
                       Min Alloc:  1bbd
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar8 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar5 = (int)*(undefined4 *)&DAT_1628_2b18;
  puVar6 = (undefined4 *)param_1;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar5 + 6) < 0) {
    puVar4 = (undefined4 *)(iVar5 + 0x30);
    puVar7 = puVar6;
    for (iVar5 = 2; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
    piVar3 = *(int **)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x3a);
    uVar8 = (undefined2)((ulong)piVar3 >> 0x10);
    if (*piVar3 == 0) {
      *(undefined4 *)((int)puVar6 + 10) = *(undefined4 *)((int *)piVar3 + 10);
      *(undefined4 *)((int)puVar6 + 0xe) = *(undefined4 *)((int *)piVar3 + 0xc);
    }
    else {
      *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) | 0x80;
      *(undefined4 *)((int)puVar6 + 10) = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x3a)
      ;
    }
  }
  else {
    puVar4 = (undefined4 *)(iVar5 + 0x30);
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
  }
  return;
}


