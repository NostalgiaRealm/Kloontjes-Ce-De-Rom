
/* ==== FUN_00485eee @ 00485eee ==== 
 * signature: undefined4 __stdcall FUN_00485eee(int param_1)
 * body: 00485eee-00485f83
 */

undefined4 FUN_00485eee(int param_1)

{
  int iVar1;
  uint *puVar2;
  int in_EAX;
  int *piVar3;
  uint uVar4;
  int local_c;
  uint *local_8;
  
  if (DAT_00534a72 != (int *)0x0) {
    in_EAX = FUN_004784f9(DAT_00534a72);
    iVar1 = in_EAX;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_004784cf(DAT_00534a72,iVar1,&local_c);
      piVar3 = FUN_00485d7e(&local_c);
      puVar2 = local_8;
      if (((char)piVar3 != '\0') && (uVar4 = *local_8, *(int *)(uVar4 + 0x14) == param_1)) {
        if (0 < *(int *)(uVar4 + 0xc)) {
          uVar4 = FUN_004816f0(0x60);
          return uVar4 & 0xffffff00;
        }
        if ((*(byte *)(uVar4 + 8) & 1) != 0) {
          FUN_00485e95((int *)local_8);
        }
        FUN_00485c31((int *)puVar2);
        FUN_004785eb(DAT_00534a72,iVar1);
      }
      in_EAX = FUN_004825f0(local_c,local_8);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


