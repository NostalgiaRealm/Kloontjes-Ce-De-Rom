
/* ==== FUN_0046e6df @ 0046e6df ==== 
 * signature: undefined4 __stdcall FUN_0046e6df(undefined1 * param_1)
 * body: 0046e6df-0046e73a
 */

uint FUN_0046e6df(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_c [8];
  
  uVar1 = FUN_00471078(local_c,0x3c);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00470e8b((undefined4 *)local_c);
  }
  else {
    uVar1 = FUN_00471078(local_c,0x1f5);
    if ((char)uVar1 != '\0') {
      if ((code *)param_1 == FUN_0046d29e) {
        uVar1 = FUN_0046eb0e(FUN_0046d29e);
      }
      else {
        uVar1 = FUN_0046ea43(param_1);
      }
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    uVar2 = FUN_00470db9(3);
  }
  return uVar2 & 0xffffff00;
}


