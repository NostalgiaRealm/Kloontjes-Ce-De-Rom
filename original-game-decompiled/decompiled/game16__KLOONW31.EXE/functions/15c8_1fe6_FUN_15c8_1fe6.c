
/* ==== FUN_15c8_1fe6 @ 15c8:1fe6 ==== 
 * signature: undefined __stdcall16far FUN_15c8_1fe6(undefined4 param_1)
 * body: 15c8:1fe6-15c8:2016
 */

void __stdcall16far FUN_15c8_1fe6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined4 *)(iVar1 + 0x18) = DAT_1620_7850;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_1620_7854;
  *(undefined4 *)(iVar1 + 0x20) = 0xe;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  return;
}


