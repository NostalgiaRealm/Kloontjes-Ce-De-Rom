
/* ==== FUN_15c8_597e @ 15c8:597e ==== 
 * signature: undefined __stdcall16far FUN_15c8_597e(int * param_1)
 * body: 15c8:597e-15c8:59a4;15c8:59d0-15c8:59de;15c8:59e0-15c8:59f0;15c8:59f2-15c8:5a4c;15c8:5a4e-15c8:5b18
 */

void __stdcall16far FUN_15c8_597e(int *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  long lVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  uint *local_a;
  undefined2 local_8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  piVar1 = (int *)*param_1;
  local_4 = piVar5[1];
  switch(piVar5[4]) {
  case 4:
  case 8:
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_4,piVar1));
    if (cVar3 != '\0') {
      return;
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_4,piVar1));
    if (cVar3 == '\0') {
      FUN_1040_074c(param_1);
      return;
    }
    break;
  case 0xd:
    uVar9 = FUN_15c8_5926((int)(char)piVar1[7]);
    iVar4 = piVar5[6];
    puVar2 = (undefined2 *)piVar5[5];
    *puVar2 = (int)uVar9;
    puVar2[1] = (int)((ulong)uVar9 >> 0x10);
    *(undefined4 *)((int)*(undefined4 *)(piVar5 + 5) + 4) = 0;
    piVar5[0xe] = 0;
    piVar5[0xd] = 0;
    return;
  case 0xe:
    uVar9 = FUN_15c8_5926((int)(char)piVar1[7]);
    iVar4 = (int)((ulong)uVar9 >> 0x10);
LAB_15c8_5b08:
    piVar5[0xd] = (int)uVar9;
    piVar5[0xe] = iVar4;
    return;
  case 0x13:
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_4,piVar1));
    if (cVar3 == '\0') {
      puVar10 = *(undefined2 **)(piVar1 + 10);
      lVar8 = FUN_15c8_5926((int)(char)piVar1[7]);
      FUN_13e0_0ade((char)piVar5[5],1,lVar8,puVar10,param_1);
      return;
    }
    puVar7 = FUN_1078_039c(1);
    local_8 = (undefined2)((ulong)puVar7 >> 0x10);
    local_a = (uint *)puVar7;
    lVar8 = FUN_15c8_5926((int)(char)piVar1[7]);
    FUN_13e0_0ade((char)piVar5[5],1,lVar8,puVar7,param_1);
    FUN_15d0_964e((long *)&local_a,unaff_SS);
    return;
  case 0x18:
    cVar3 = FUN_15c0_eda2((int *)CONCAT22(local_4,piVar1));
    if ((cVar3 == '\0') && ((*(long *)(piVar1 + 10) == 0 || (**(long **)(piVar1 + 10) == 0)))) {
      uVar9 = FUN_13e0_088e((undefined4 *)piVar5,uVar6);
      iVar4 = (int)((ulong)uVar9 >> 0x10);
      goto LAB_15c8_5b08;
    }
  }
  FUN_1050_1856(param_1);
  return;
}


