
/* ==== FUN_004710e3 @ 004710e3 ==== 
 * signature: undefined4 __stdcall FUN_004710e3(void)
 * body: 004710e3-00471114
 */

int FUN_004710e3(void)

{
  int iVar1;
  uint3 uVar2;
  byte local_10 [10];
  short local_6;
  
  iVar1 = FUN_00470e47(local_10,&local_6);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((char)iVar1 == '\0') {
    iVar1 = (uint)uVar2 << 8;
  }
  else if ((local_6 == 0x3c) || (iVar1 = (uint)uVar2 << 8, local_6 == 0x9e)) {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


