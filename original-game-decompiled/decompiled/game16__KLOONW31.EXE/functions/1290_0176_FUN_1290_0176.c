
/* ==== FUN_1290_0176 @ 1290:0176 ==== 
 * signature: int __stdcall16far FUN_1290_0176(ulong param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 1290:0176-1290:0240;1290:0242-1290:025c;1290:025e-1290:0273
 */

int __stdcall16far FUN_1290_0176(ulong param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  
  if (*(char *)0x784e == '\0') {
    param_2 = 1;
  }
  uVar2 = FUN_1218_08c4(param_2,param_3);
  puVar8 = FUN_1078_039c(param_1);
  iVar4 = (int)((ulong)puVar8 >> 0x10);
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  *param_4 = (int)(uint *)puVar8;
  piVar5[1] = iVar4;
  if (iVar4 == 0 && *param_4 == 0) {
    iVar4 = FUN_1088_020c();
    if (iVar4 == 0) {
      iVar4 = -0x29;
    }
  }
  else {
    if (*(char *)0x784e == '\0') {
      (piVar5 + 2)[0] = 0;
      (piVar5 + 2)[1] = -0x10;
      piVar5[4] = uVar2;
    }
    else {
      puVar9 = FUN_1608_4768(param_2);
      piVar5[2] = (int)(undefined4 *)puVar9;
      piVar5[3] = (int)((ulong)puVar9 >> 0x10);
      puVar1 = *(undefined4 **)(piVar5 + 2);
      puVar9 = (undefined4 *)*puVar1;
      puVar3 = (undefined4 *)puVar9;
      *(uint *)(puVar3 + 1) = uVar2 | 0x8000;
      uVar7 = (undefined2)((ulong)puVar9 >> 0x10);
      *(undefined4 *)((int)puVar3 + 6) = *param_3;
      *(undefined4 *)((int)puVar3 + 10) = ((undefined4 *)param_3)[1];
      *puVar9 = 0xfff00000;
      *(uint *)(puVar3 + 8) = param_2;
      piVar5[4] = uVar2 | 0xc000;
    }
    *(undefined4 *)(piVar5 + 5) = *param_3;
    *(undefined4 *)(piVar5 + 7) = ((undefined4 *)param_3)[1];
    iVar4 = 0;
  }
  return iVar4;
}


