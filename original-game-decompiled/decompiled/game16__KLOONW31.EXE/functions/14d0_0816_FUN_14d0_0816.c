
/* ==== FUN_14d0_0816 @ 14d0:0816 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0816(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 14d0:0816-14d0:087d
 */

void __stdcall16far FUN_14d0_0816(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  
  iVar3 = FUN_1010_01b6(param_3);
  if (in_DX != 0 || iVar3 != 0) {
    puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x10);
    iVar2 = *(int *)(iVar3 + 0x12);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      *(undefined2 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x14) = param_1;
      *(undefined2 *)(iVar3 + 0x16) = param_2;
      FUN_15d0_9820(puVar1,iVar2,CONCAT22(param_2,param_1));
      FUN_10d8_0382(1,'\x01',param_3);
    }
  }
  FUN_15d0_8fba((uint)param_3,(int)((ulong)param_3 >> 0x10));
  return;
}


