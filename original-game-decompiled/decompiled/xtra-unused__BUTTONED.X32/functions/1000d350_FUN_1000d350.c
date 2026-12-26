
/* ==== FUN_1000d350 @ 1000d350 ==== 
 * signature: undefined4 __fastcall FUN_1000d350(int param_1)
 * body: 1000d350-1000d369
 */

undefined4 __fastcall FUN_1000d350(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x10) + 0xe);
  if (8 < uVar1) {
    return 0;
  }
  uVar2 = FUN_1000d370((uint)uVar1);
  return uVar2;
}


