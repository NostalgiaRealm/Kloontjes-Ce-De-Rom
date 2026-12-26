
/* ==== FUN_1538_04d0 @ 1538:04d0 ==== 
 * signature: undefined __stdcall16far FUN_1538_04d0(undefined4 param_1)
 * body: 1538:04d0-1538:04fd
 */

void __stdcall16far FUN_1538_04d0(long param_1)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  
  *(long *)((int)DAT_1628_2592 + 0x7fc) = param_1;
  uVar2 = FUN_1010_03a0();
  lVar1 = param_1 + CONCAT22(in_DX,uVar2);
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  *(undefined2 *)(iVar3 + 0x800) = (int)lVar1;
  *(undefined2 *)(iVar3 + 0x802) = (int)((ulong)lVar1 >> 0x10);
  return;
}


