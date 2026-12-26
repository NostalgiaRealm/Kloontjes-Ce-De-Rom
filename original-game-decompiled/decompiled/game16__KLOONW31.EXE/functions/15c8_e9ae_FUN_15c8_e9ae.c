
/* ==== FUN_15c8_e9ae @ 15c8:e9ae ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_e9ae(int param_1, undefined2 param_2)
 * body: 15c8:e9ae-15c8:e9fd
 */

undefined4 __stdcall16far FUN_15c8_e9ae(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  iVar3 = *(int *)(iVar3 + 0xe);
  iVar2 = (int)uVar1;
  if ((iVar2 != -1) || (iVar3 != -1)) {
    iVar2 = FUN_15d0_00b6(CONCAT22(iVar3,iVar2),param_1,param_2);
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0xc) = *(undefined4 *)(iVar2 + 0x10);
  }
  return uVar1;
}


