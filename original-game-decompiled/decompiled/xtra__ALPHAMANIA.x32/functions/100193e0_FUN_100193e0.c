
/* ==== FUN_100193e0 @ 100193e0 ==== 
 * signature: undefined __fastcall FUN_100193e0(int param_1)
 * body: 100193e0-10019444
 */

void __fastcall FUN_100193e0(int param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_10022480(*(void **)(param_1 + 4),(int *)(param_1 + 0x28),&local_4);
  if (local_4 == 0) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x5c);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar1 + 0x68);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar1 + 0x54);
    return;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}


