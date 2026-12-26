
/* ==== FUN_0051de1d @ 0051de1d ==== 
 * signature: undefined4 __stdcall FUN_0051de1d(int param_1, ushort param_2)
 * body: 0051de1d-0051deb9
 */

uint FUN_0051de1d(int param_1,ushort param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = timeGetTime();
  if (DAT_005359f0 == 0) {
    uVar3 = CONCAT22((short)(DVar2 >> 0x10),1);
  }
  else {
    iVar1 = (short)param_2 * 4;
    uVar3 = CONCAT22((short)((uint)DAT_005359f0 >> 0x10),1);
    if (*(void **)(iVar1 + DAT_005359f0) != (void *)0x0) {
      FUN_004e2053(*(void **)(iVar1 + DAT_005359f0));
      *(undefined4 *)(*(int *)(iVar1 + DAT_005359f0) + 0x68) = 1;
      uVar3 = FUN_004e2222(*(void **)(iVar1 + DAT_005359f0),DVar2);
      uVar3 = FUN_004e2267(*(void **)(iVar1 + DAT_005359f0),uVar3);
      uVar3 = uVar3 & 0xffff0000;
      *(undefined4 *)((short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2 + 0x97c + param_1)
           = 0;
    }
  }
  return uVar3;
}


