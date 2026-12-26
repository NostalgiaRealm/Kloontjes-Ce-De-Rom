
/* ==== FUN_004a2442 @ 004a2442 ==== 
 * signature: short __stdcall FUN_004a2442(undefined4 * param_1)
 * body: 004a2442-004a2480
 */

short FUN_004a2442(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_2;
  
  bVar1 = *(byte *)(*(int *)*param_1 + 0x1f);
  if ((bVar1 & 0x20) == 0) {
    if ((bVar1 & 8) == 0) {
      uStack_2 = 0;
    }
    else {
      iVar2 = FUN_004171f7((int *)(*(int *)*param_1 + 0x1a));
      uStack_2 = (short)((uint)iVar2 >> 0x10);
      uStack_2 = uStack_2 + 0x80;
    }
  }
  else {
    uStack_2 = 0xff;
  }
  return uStack_2;
}


