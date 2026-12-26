
/* ==== FUN_0040cf71 @ 0040cf71 ==== 
 * signature: undefined __stdcall FUN_0040cf71(LPSTR param_1)
 * body: 0040cf71-0040cfad
 */

void FUN_0040cf71(LPSTR param_1)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined2 local_4;
  CHAR CStack_2;
  
  uVar1 = DAT_005272e0;
  DVar2 = GetModuleFileNameA(DAT_005373f8,param_1,0x104);
  if (4 < DVar2) {
    local_4 = (undefined2)uVar1;
    *(undefined2 *)(param_1 + (DVar2 - 3)) = local_4;
    CStack_2 = (CHAR)((uint)uVar1 >> 0x10);
    (param_1 + (DVar2 - 3))[2] = CStack_2;
  }
  return;
}


