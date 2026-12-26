
/* ==== thunk_FUN_10020250 @ 10001136 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10020250(int param_1, undefined4 param_2)
 * body: 10001136-1000113a
 * thunk to: FUN_10020250
 */

undefined4 thunk_FUN_10020250(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  
  iVar1 = (*(int *)(param_1 + 0xc) * 0x240) / *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0x1e00 - iVar1;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    if (0x7f7 < iVar1) {
      iVar1 = 0x7f8;
    }
    puVar4 = &DAT_1008c4d8;
    uVar2 = 0x240;
  }
  else {
    iVar1 = (0xf00 - iVar1) * 2;
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    if (0xff7 < iVar1) {
      iVar1 = 0xff8;
    }
    puVar4 = &DAT_1008c518;
    uVar2 = 0x480;
  }
  if (-1 < *(int *)(param_1 + 0x68)) {
    iVar1 = *(int *)(param_1 + 0x68);
  }
  uVar3 = iVar1 + 7U & 0xfffffff8;
  *(uint *)(param_1 + 0xa0) = uVar3;
  iVar1 = thunk_FUN_10020bc0(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x30),puVar4,uVar2,uVar3,
                             *(undefined4 *)(param_1 + 0x6c),*(int *)(param_1 + 0x70),
                             *(undefined4 *)(param_1 + 0x74));
  if (iVar1 == 0) {
    return 0;
  }
  thunk_FUN_1001fee0(param_2);
  return 1;
}


