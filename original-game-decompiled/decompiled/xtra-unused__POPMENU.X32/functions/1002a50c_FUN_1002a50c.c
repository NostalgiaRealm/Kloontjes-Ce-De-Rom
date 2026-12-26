
/* ==== FUN_1002a50c @ 1002a50c ==== 
 * signature: undefined __fastcall FUN_1002a50c(int param_1)
 * body: 1002a50c-1002a5b0
 */

void __fastcall FUN_1002a50c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_c;
  
  iVar1 = FUN_1000de35(*(int *)(param_1 + 0x954));
  for (local_c = 0; local_c < *(short *)(param_1 + 0x94c); local_c = local_c + 1) {
    if (*(short *)(local_c * 0x14 + 4 + iVar1) != 0) {
      FUN_1000dc00(*(void **)(param_1 + 0x954),(int)local_c + 1);
    }
  }
  FUN_1000de5c(*(int *)(param_1 + 0x954));
  uVar2 = FUN_1000dea4(*(undefined4 **)(param_1 + 0x954));
  *(short *)(param_1 + 0x94c) = (short)uVar2;
  return;
}


