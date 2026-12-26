
/* ==== FUN_00424f16 @ 00424f16 ==== 
 * signature: short __stdcall FUN_00424f16(int param_1, int param_2, undefined1 param_3)
 * body: 00424f16-00425045
 */

short FUN_00424f16(int param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short local_6;
  
  FUN_00425ad5(param_1);
  if (*(int *)(param_1 + 0x74) == 0) {
    *(int *)(param_1 + 0xe) = param_2;
    FUN_00425bac(param_1);
    *(undefined1 *)(param_1 + 0x84) = param_3;
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 0xe);
    FUN_00425bac(param_1);
    *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x84);
    *(undefined1 *)(param_1 + 0x83) = 1;
  }
  local_6 = FUN_00425db5(param_1,0);
  if (local_6 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x2c;
    *(undefined4 *)(*(int *)(param_1 + 0x16) + 8) = 3;
    puVar1 = (undefined4 *)FUN_004259cb(param_1,0);
    puVar1[4] = 0;
    *puVar1 = 0x52494658;
    puVar1[1] = *(int *)(param_1 + 0x38) + -8;
    puVar1[2] = *(undefined4 *)(param_1 + 0x78);
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1 = (undefined4 *)FUN_004259cb(param_1,1);
    uVar2 = FUN_00502f4f(0x18,3);
    puVar1[4] = uVar2;
    *puVar1 = 0x696d6170;
    puVar1[1] = 0x18;
    puVar1[2] = *(int *)(param_1 + 0x78) + 0xc;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    puVar1 = (undefined4 *)FUN_004259cb(param_1,2);
    puVar1[4] = *(undefined4 *)(param_1 + 0x12);
    *puVar1 = 0x6d6d6170;
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    if (param_2 != 0) {
      local_6 = FUN_004241ba(param_1,param_2);
    }
  }
  *(short *)(param_1 + 0x80) = local_6;
  FUN_00425afb(param_1);
  return local_6;
}


