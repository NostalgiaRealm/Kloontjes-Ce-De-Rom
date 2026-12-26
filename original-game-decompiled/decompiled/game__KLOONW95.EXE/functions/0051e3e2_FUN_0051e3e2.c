
/* ==== FUN_0051e3e2 @ 0051e3e2 ==== 
 * signature: uint __stdcall FUN_0051e3e2(undefined4 param_1, int param_2)
 * body: 0051e3e2-0051e443
 */

uint FUN_0051e3e2(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  
  if ((DAT_005359f0 == 0) && (*(int *)(param_2 * 4) == 0)) {
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_005359f0 + param_2 * 4);
    DVar4 = timeGetTime();
    iVar2 = *(int *)(DAT_005359f0 + param_2 * 4);
    uVar3 = ((uint)(*(ushort *)(iVar2 + 0x78) >> 3) * *(int *)(iVar2 + 0x74) *
            (DVar4 - *(int *)(iVar1 + 0xde))) / 1000;
  }
  return uVar3;
}


