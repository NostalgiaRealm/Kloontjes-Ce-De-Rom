
/* ==== FUN_11b8_2124 @ 11b8:2124 ==== 
 * signature: undefined __stdcall16far FUN_11b8_2124(undefined4 param_1)
 * body: 11b8:2124-11b8:2189
 */

void __stdcall16far FUN_11b8_2124(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_e [2];
  undefined1 *local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined4 *)(iVar2 + 0xbd0) = DAT_1620_7850;
  *(undefined4 *)(iVar2 + 0xbd4) = DAT_1620_7854;
  local_6 = (undefined1 *)(iVar2 + 0x90);
  *(undefined2 *)(iVar2 + 0xa2) = 1;
  *(undefined2 *)(iVar2 + 0xa0) = 1;
  *local_6 = 0x10;
  local_4 = uVar3;
  puVar1 = FUN_1010_0000(local_e,0x7d01,0);
  *(undefined4 *)(iVar2 + 0x94) = *puVar1;
  *(undefined1 *)(iVar2 + 0x91) = 2;
  return;
}


