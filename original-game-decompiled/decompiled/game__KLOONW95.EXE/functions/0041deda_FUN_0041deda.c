
/* ==== FUN_0041deda @ 0041deda ==== 
 * signature: short __stdcall FUN_0041deda(undefined4 * param_1)
 * body: 0041deda-0041e0c2
 */

short FUN_0041deda(undefined4 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 uVar3;
  short local_28 [10];
  undefined *local_14;
  int *local_10;
  int local_c;
  short local_6;
  
  FUN_004f94f1((int *)*param_1,local_28);
  uVar1 = *(ushort *)(*(int *)*param_1 + 0x50);
  FUN_004dc5bc(&local_14);
  FUN_004debdf(*(undefined **)(*(int *)*param_1 + 0x52));
  local_c = 0;
  if (*(short *)(*(int *)*param_1 + 0x3c) == 0) {
    FUN_004dd934((short *)(*(int *)*param_1 + 8),-2000,-2000);
    local_c = 1;
    FUN_004ee5e2(&DAT_00527654,1,(int *)*param_1);
  }
  if (uVar1 < 0x8000) {
    FUN_0046af29();
    puVar2 = (uint *)FUN_004ed556(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  else {
    FUN_004360a4(0,(int)*(short *)(*(int *)*param_1 + 0x3c),(int *)*param_1);
    local_10 = FUN_004f22d2((int *)*param_1);
    FUN_0046af29();
    puVar2 = FUN_004f201c(*(undefined4 **)*param_1,*(undefined4 **)*param_1 + 2);
  }
  FUN_0046af29();
  uVar3 = FUN_004a82a0();
  local_6 = (short)uVar3;
  if (local_6 == 0) {
    FUN_004360c6((byte *)**(undefined4 **)(*(int *)*param_1 + 0x3e),
                 (int)*(short *)(*(int *)*param_1 + 0x3c),(int *)puVar2);
    if (uVar1 < 0x8000) {
      *(undefined2 *)(*puVar2 + 0x18) = *(undefined2 *)(*(int *)*param_1 + 0x18);
      *(undefined2 *)(*puVar2 + 0x1a) = *(undefined2 *)(*(int *)*param_1 + 0x1a);
      *(undefined2 *)(*puVar2 + 0x4a) = *(undefined2 *)(*(int *)*param_1 + 0x4a);
      *(undefined1 *)(*puVar2 + 0x4c) = *(undefined1 *)(*(int *)*param_1 + 0x4c);
      *(undefined2 *)(*puVar2 + 0x4e) = *(undefined2 *)(*(int *)*param_1 + 0x4e);
      *(undefined2 *)(*puVar2 + 0x50) = *(undefined2 *)(*(int *)*param_1 + 0x50);
    }
    else {
      FUN_004f23d6(0,(int)*(short *)(*(int *)*param_1 + 0x3c),local_10,0,(int *)puVar2);
      FUN_00434ed7(&local_10);
    }
    *(undefined2 *)(*puVar2 + 0x3a) = *(undefined2 *)(*(int *)*param_1 + 0x3a);
    FUN_004eed58((int *)puVar2);
    if (local_c != 0) {
      FUN_004ed800(0,(int)*(short *)(*(int *)*param_1 + 0x3c),(int *)*param_1);
      FUN_004ee139((int *)*param_1);
      FUN_004ed800(0,(int)*(short *)(*puVar2 + 0x3c),(int *)puVar2);
      FUN_004ee139((int *)puVar2);
      FUN_004dd934((short *)(*(int *)*param_1 + 8),2000,2000);
      FUN_004dd934((short *)(*puVar2 + 8),2000,2000);
    }
    FUN_004debdf(local_14);
  }
  FUN_004f94bf((int *)*param_1,local_28);
  *param_1 = puVar2;
  return local_6;
}


