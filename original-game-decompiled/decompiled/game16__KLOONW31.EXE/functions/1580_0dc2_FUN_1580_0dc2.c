
/* ==== FUN_1580_0dc2 @ 1580:0dc2 ==== 
 * signature: undefined4 __stdcall16far FUN_1580_0dc2(int * param_1)
 * body: 1580:0dc2-1580:0e8e
 */

undefined4 __stdcall16far FUN_1580_0dc2(int *param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  long lVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  if (piVar5[1] != 0 || *param_1 != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)param_1 + 0x1c);
    (*(code *)*puVar1)();
  }
  bVar2 = false;
  puVar3 = (undefined4 *)CONCAT22(piVar5[0x15],(undefined4 *)piVar5[0x14]);
  if (piVar5[0x15] != 0 || (undefined4 *)piVar5[0x14] != (undefined4 *)0x0) {
    do {
      puVar1 = (undefined2 *)((int)*puVar3 + 0x4c);
      puVar7 = (undefined4 *)(*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*puVar3 + 0x10);
      lVar8 = (*(code *)*puVar1)();
      if ((lVar8 == 0) &&
         (puVar1 = (undefined2 *)((int)*puVar3 + 0x18), lVar8 = (*(code *)*puVar1)(), lVar8 == 0)) {
        puVar1 = (undefined2 *)((int)*puVar3 + 0x14);
        (*(code *)*puVar1)();
        bVar2 = true;
      }
      puVar3 = puVar7;
    } while (puVar7 != (undefined4 *)0x0);
  }
  if (bVar2) {
    uVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar6 = 0x11;
    uVar4 = 0x8004;
  }
  return CONCAT22(uVar4,uVar6);
}


