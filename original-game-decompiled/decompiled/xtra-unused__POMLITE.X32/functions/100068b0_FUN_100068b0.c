
/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined __fastcall FUN_100068b0(int param_1)
 * body: 100068b0-10006932
 */

void __fastcall FUN_100068b0(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *puStack_c;
  undefined1 local_8 [8];
  
  (**(code **)(**(int **)(param_1 + 0xc) + 0x78))(0xc,0,0,local_8);
  GetDeviceCaps(*(HDC *)(*(int *)(param_1 + 0xc) + 8),0x58);
  lVar2 = __ftol();
  uVar1 = (undefined4)lVar2;
  GetDeviceCaps(*(HDC *)(*(int *)(param_1 + 0xc) + 8),0x5a);
  lVar2 = __ftol();
  *puStack_c = uVar1;
  puStack_c[1] = (int)lVar2;
  return;
}


