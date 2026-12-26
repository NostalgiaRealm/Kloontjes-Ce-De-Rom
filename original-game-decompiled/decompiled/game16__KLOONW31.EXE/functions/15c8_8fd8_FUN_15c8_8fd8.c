
/* ==== FUN_15c8_8fd8 @ 15c8:8fd8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_8fd8(int param_1, undefined4 param_2)
 * body: 15c8:8fd8-15c8:902d
 */

void __stdcall16far FUN_15c8_8fd8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x10);
  uVar2 = *(undefined2 *)(iVar3 + 0x12);
  iVar3 = FUN_15c8_8eb6(puVar1,uVar2,*(int *)(iVar3 + 0x2e) * param_1 + *(int *)(iVar3 + 0x24));
  iVar3 = FUN_15c8_8e4a(puVar1,uVar2,iVar3);
  if (-1 < iVar3) {
    FUN_1528_0302(iVar3,iVar3 >> 0xf,(long *)&stack0x000a,unaff_SS);
  }
  return;
}


