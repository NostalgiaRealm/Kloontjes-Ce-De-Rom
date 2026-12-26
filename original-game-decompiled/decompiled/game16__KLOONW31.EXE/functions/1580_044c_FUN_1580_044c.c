
/* ==== FUN_1580_044c @ 1580:044c ==== 
 * signature: undefined __stdcall16far FUN_1580_044c(undefined2 * param_1)
 * body: 1580:044c-1580:046c;1580:046e-1580:06b3
 */

void __stdcall16far FUN_1580_044c(undefined2 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 local_e;
  
  if (param_1 == (undefined2 *)0x0) {
    piVar4 = (int *)0x0;
    iVar5 = 0;
  }
  else {
    piVar4 = (int *)*param_1;
    iVar5 = ((undefined2 *)param_1)[1];
  }
  puVar1 = (undefined4 *)piVar4[6];
  iVar2 = piVar4[7];
  if (iVar5 != 0 || piVar4 != (int *)0x0) {
    FUN_1580_1192();
    if (piVar4[0x19] != 0 || piVar4[0x18] != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(piVar4 + 0x18) + 8);
      (*(code *)*puVar3)();
      piVar4[0x19] = 0;
      piVar4[0x18] = 0;
    }
    if ((piVar4[0x11] != 0 || piVar4[0x10] != 0) && (piVar4[0xb] != 0 || piVar4[10] != 0)) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(piVar4 + 10) + 0x34);
      (*(code *)*puVar3)();
    }
    if (piVar4[0xb] != 0 || piVar4[10] != 0) {
      do {
        puVar3 = (undefined2 *)((int)**(undefined4 **)(piVar4 + 10) + 8);
        lVar7 = (*(code *)*puVar3)();
      } while (lVar7 != 0);
      piVar4[0xb] = 0;
      piVar4[10] = 0;
    }
    if (piVar4[1] != 0 || *piVar4 != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)piVar4 + 0xc);
      (*(code *)*puVar3)();
    }
    if (piVar4[9] != 0 || piVar4[8] != 0) {
      do {
        puVar3 = (undefined2 *)((int)**(undefined4 **)(piVar4 + 8) + 8);
        lVar7 = (*(code *)*puVar3)();
      } while (lVar7 != 0);
      piVar4[9] = 0;
      piVar4[8] = 0;
    }
    puVar6 = (uint *)&UINT_1628_1588;
    FUN_1588_04b8(piVar4 + 0xe,iVar5,(undefined4 *)CONCAT22(iVar2,puVar1));
    FUN_1580_2286((int *)CONCAT22(iVar5,piVar4));
    if (piVar4[1] != 0 || *piVar4 != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)piVar4 + 0x20);
      (*(code *)*puVar3)();
      do {
        puVar3 = (undefined2 *)((int)**(undefined4 **)piVar4 + 8);
        lVar7 = (*(code *)*puVar3)();
      } while (lVar7 != 0);
      piVar4[1] = 0;
      *piVar4 = 0;
    }
    if (piVar4[5] != 0 || piVar4[4] != 0) {
      FUN_1598_0570(piVar4,iVar5,(int *)piVar4[4],piVar4[5]);
      local_e = (int *)CONCAT22(iVar5,piVar4 + 4);
      puVar6 = (uint *)&UINT_1628_1598;
      FUN_1598_0452((int *)CONCAT22(iVar5,piVar4),piVar4 + 4,iVar5);
      piVar4[5] = 0;
      *local_e = 0;
    }
    puVar3 = (undefined2 *)((int)*puVar1 + 0x10);
    (*(code *)*puVar3)(puVar6,puVar1,iVar2,piVar4[0x10]);
    FUN_1588_07f0((undefined4 *)CONCAT22(iVar5,piVar4 + 0x12));
    puVar3 = (undefined2 *)((int)*puVar1 + 0x10);
    (*(code *)*puVar3)((uint *)&UINT_1628_1588,puVar1,iVar2,piVar4,iVar5);
    puVar3 = (undefined2 *)((int)*puVar1 + 8);
    (*(code *)*puVar3)();
    ((undefined2 *)param_1)[1] = 0;
    *param_1 = 0;
  }
  return;
}


