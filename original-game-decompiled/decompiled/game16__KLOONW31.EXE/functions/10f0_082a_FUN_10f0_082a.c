
/* ==== FUN_10f0_082a @ 10f0:082a ==== 
 * signature: undefined __stdcall16far FUN_10f0_082a(int param_1, undefined2 param_2)
 * body: 10f0:082a-10f0:0862;10f0:0864-10f0:095e
 */

void __stdcall16far FUN_10f0_082a(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar1 = DAT_1628_0f7e;
  DAT_1628_0f7e._0_2_ = param_1;
  DAT_1628_0f7e._2_2_ = param_2;
  if (*(long *)(param_1 + 2) == 0) {
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 2);
    uVar3 = *(undefined2 *)(iVar2 + 0x12);
    uVar4 = *(undefined2 *)(iVar2 + 0x10);
  }
  if ((DAT_1628_0d42 == 0) || (*(int *)(param_1 + 8) != DAT_1628_0d42)) {
    *(undefined2 *)(param_1 + 0x12) = uVar3;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x14) = uVar4;
    *(undefined2 *)((int)DAT_1628_0f7e + 0xe) = 1;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x10) = 1;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x16) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x18) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1a) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1c) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x22) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x24) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1e) = 1;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x20) = 1;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x26) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x28) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x2a) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x2c) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0xc) = 0;
    if ((*(int *)((int)DAT_1628_0f7e + 0x12) == 0) && (*(int *)((int)DAT_1628_0f7e + 0x14) == 0)) {
      *(undefined2 *)((int)DAT_1628_0f7e + 10) = 0;
    }
    else {
      *(undefined2 *)((int)DAT_1628_0f7e + 10) = 1;
    }
    FUN_1230_080e();
  }
  else {
    FUN_1360_0b0c();
  }
  DAT_1628_0f7e = uVar1;
  return;
}


