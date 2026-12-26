
/* ==== FUN_005002f4 @ 005002f4 ==== 
 * signature: undefined __stdcall FUN_005002f4(int param_1)
 * body: 005002f4-00500375
 */

void FUN_005002f4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_6;
  
  BVar3 = IsIconic(DAT_005371b4);
  if (BVar3 == 0) {
    uVar4 = FUN_0050029e(0,0);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | uVar4;
    uVar1 = *(undefined4 *)(*(int *)*DAT_0053722c + 2);
    uVar2 = *(undefined4 *)(*(int *)*DAT_0053722c + 6);
    uStack_6 = (short)((uint)uVar2 >> 0x10);
    uStack_a = (short)((uint)uVar1 >> 0x10);
    if (((int)uStack_6 - (int)uStack_a < *(int *)(param_1 + 0x14)) ||
       (local_c = (short)uVar1, (int)(short)uVar2 - (int)local_c < *(int *)(param_1 + 0x18))) {
      *(undefined4 *)(param_1 + 0xc) = 0x80000000;
      *(undefined4 *)(param_1 + 0x10) = 0x80000000;
      *(undefined4 *)(param_1 + 0x14) = 0x80000000;
      *(undefined4 *)(param_1 + 0x18) = 0x80000000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 500;
    *(undefined4 *)(param_1 + 0x18) = 0x12e;
  }
  return;
}


