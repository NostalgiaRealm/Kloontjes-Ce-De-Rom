
/* ==== FUN_15d8_6688 @ 15d8:6688 ==== 
 * signature: undefined __stdcall16far FUN_15d8_6688(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 15d8:6688-15d8:66c4;15d8:66c6-15d8:66da;15d8:66dc-15d8:6706
 */

void __stdcall16far FUN_15d8_6688(undefined2 *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (*(char *)(param_2 + 0x5f2b) == '\0') {
    iVar1 = param_2 + 0x90;
  }
  else {
    iVar1 = param_2 + 0x1020;
  }
  local_6._2_2_ = param_3;
  if (*(char *)(iVar1 + 4) < '\x01') {
    puVar3 = FUN_1010_0024(&local_6,0);
    uVar4 = (undefined2)*puVar3;
    uVar5 = *(undefined2 *)((int)puVar3 + 2);
  }
  else {
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      puVar2 = (undefined2 *)(param_2 + 0x90);
    }
    else {
      puVar2 = (undefined2 *)(param_2 + 0x1020);
    }
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
  }
  *param_1 = uVar4;
  ((undefined2 *)param_1)[1] = uVar5;
  return;
}


