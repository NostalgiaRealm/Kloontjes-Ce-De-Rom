
/* ==== FUN_0046fc32 @ 0046fc32 ==== 
 * signature: undefined __stdcall FUN_0046fc32(undefined4 param_1, ushort param_2)
 * body: 0046fc32-0046fc8f
 */

void FUN_0046fc32(undefined4 param_1,ushort param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = (char)param_2;
  if ((param_2 & 0x8000) == 0) {
    FUN_00470f72((short)cVar2);
  }
  else {
    uVar3 = 2 - (cVar2 == '\0');
    puVar1 = (uint *)FUN_00502f4f(uVar3,1);
    if (puVar1 == (uint *)0x0) {
      FUN_00470db9(1);
    }
    else {
      if (uVar3 == 2) {
        *(char *)*puVar1 = cVar2;
        *(undefined1 *)(*puVar1 + 1) = 0;
      }
      else {
        *(char *)*puVar1 = '\0';
      }
      FUN_0046e9dd(puVar1);
      FUN_00502f5f(puVar1);
    }
  }
  return;
}


