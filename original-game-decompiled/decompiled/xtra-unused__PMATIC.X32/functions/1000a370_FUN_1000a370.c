
/* ==== FUN_1000a370 @ 1000a370 ==== 
 * signature: undefined __stdcall FUN_1000a370(int param_1, undefined4 param_2)
 * body: 1000a370-1000a493
 */

void FUN_1000a370(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  HGLOBAL pvVar3;
  void *this;
  undefined4 *puVar4;
  UINT UVar5;
  char *pcVar6;
  char local_10c [268];
  
  iVar2 = FUN_1000a930();
  if (iVar2 == 0) {
    FUN_10002150(0,0x29,0);
    return;
  }
  pcVar6 = local_10c;
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))();
  if (iVar2 == 0) {
    if (*pcVar6 == '\\') {
      pcVar6 = pcVar6 + 1;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,pcVar6,local_10c,0x100);
    if (iVar2 == 0) {
      UVar5 = 0x34;
    }
    else {
      UVar5 = 0x20;
    }
    FUN_10002150(0,UVar5,0);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x4c))(piVar1,param_2);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,&stack0xfffffeec);
  if (iVar2 != 0) {
    FUN_10002150(0,0x33,0);
    return;
  }
  pvVar3 = (HGLOBAL)FUN_10008d20(param_1);
  if (pvVar3 != (HGLOBAL)0x0) {
    this = (void *)FUN_10013a4b(0x24);
    if (this == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_10003190(this,pvVar3);
    }
    FUN_1000c6b0((void *)**(undefined4 **)(*(int *)(param_1 + 4) + 0x3c),puVar4);
    return;
  }
  FUN_10002150(0,0x33,0);
  return;
}


