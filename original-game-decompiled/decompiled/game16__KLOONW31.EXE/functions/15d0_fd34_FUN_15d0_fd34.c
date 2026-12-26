
/* ==== FUN_15d0_fd34 @ 15d0:fd34 ==== 
 * signature: undefined __stdcall16far FUN_15d0_fd34(int param_1, int * param_2, undefined2 param_3)
 * body: 15d0:fd34-15d0:fe16;15d0:fe18-15d0:ff24
 */

void __stdcall16far FUN_15d0_fd34(int param_1,int *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  long lVar8;
  
  (*DAT_1628_25fa)();
  if (param_2[2] == 0) {
    if (*(long *)(param_2 + 0xc) != 0) {
      FUN_1010_0404();
    }
    if (param_2[0xe] != 0) {
      FUN_1058_0774(*(long **)(param_2 + 0xc));
    }
    piVar4 = param_2 + 0xc;
    lVar8 = 0x14;
  }
  else {
    uVar6 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    puVar3 = (undefined4 *)DAT_1628_25c2;
    if (*(int *)((int)puVar3 + 0x9be) != 0) {
      piVar4 = param_2 + 0x38;
      uVar5 = 0;
      do {
        if (piVar4[1] != 0 || *piVar4 != 0) {
          FUN_1010_0404();
        }
        piVar4 = piVar4 + 2;
        uVar5 = uVar5 + 1;
        uVar6 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
        puVar3 = (undefined4 *)DAT_1628_25c2;
      } while (uVar5 < *(uint *)((int)puVar3 + 0x9be));
    }
    if (*(int *)(puVar3 + 0x26e) == 0) {
      FUN_15d8_0c32(*param_2);
    }
    if (*(long *)(param_2 + 0x36) != 0) {
      FUN_1058_0774(*(long **)(param_2 + 0x36));
      (param_2 + 0x36)[0] = 0;
      (param_2 + 0x36)[1] = 0;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      puVar1 = (undefined2 *)((int)**(undefined4 **)(param_2 + 0x18) + 8);
      (*(code *)*puVar1)();
      (param_2 + 0x18)[0] = 0;
      (param_2 + 0x18)[1] = 0;
    }
    piVar4 = param_2 + 0x16;
    lVar8 = 0x98;
  }
  puVar7 = (undefined2 *)&DAT_1628_1120;
  FUN_1120_0bea(lVar8,(int *)CONCAT22(param_3,piVar4));
  if (*(long *)(param_2 + 0x84) != 0) {
    **(undefined4 **)(param_2 + 0x84) = 0;
    param_2[0x85] = 0;
    param_2[0x84] = 0;
  }
  if (*(long *)(param_2 + 0x80) != 0) {
    puVar7 = (undefined2 *)0x1058;
    FUN_1058_0774(*(long **)(param_2 + 0x80));
    (param_2 + 0x80)[0] = 0;
    (param_2 + 0x80)[1] = 0;
  }
  if (*(long *)(param_2 + 0x82) != 0) {
    puVar7 = (undefined2 *)0x1058;
    FUN_1058_0774(*(long **)(param_2 + 0x82));
    (param_2 + 0x82)[0] = 0;
    (param_2 + 0x82)[1] = 0;
  }
  param_2[2] = 0;
  uVar5 = 0;
  param_2[1] = 0;
  uVar6 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  puVar3 = (undefined4 *)DAT_1628_25c2;
  if (*(int *)(puVar3 + 1) != 0) {
    piVar4 = (int *)(puVar3 + 2);
    do {
      if (*piVar4 != 0) goto LAB_15d0_ff0f;
      piVar4 = piVar4 + 0x8a;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(puVar3 + 1));
  }
  if (param_1 != 0) {
    (*DAT_1628_25d2)(puVar7,0,*DAT_1628_25c2);
  }
LAB_15d0_ff0f:
  cVar2 = FUN_1608_d704();
  if (cVar2 == '\0') {
    FUN_15d8_2a72();
  }
  return;
}


