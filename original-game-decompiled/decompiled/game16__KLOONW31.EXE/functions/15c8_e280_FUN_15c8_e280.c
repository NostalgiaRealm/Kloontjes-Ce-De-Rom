
/* ==== FUN_15c8_e280 @ 15c8:e280 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e280(int param_1, undefined2 param_2)
 * body: 15c8:e280-15c8:e2db
 */

void __stdcall16far FUN_15c8_e280(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 in_DX;
  int unaff_SS;
  undefined4 *puVar2;
  int local_c;
  undefined4 *local_a;
  undefined2 local_8;
  undefined2 *local_6;
  
  iVar1 = FUN_15d0_00b6(1,param_1,param_2);
  local_6 = (undefined2 *)*(undefined4 *)(iVar1 + 0x10);
  puVar2 = (undefined4 *)FUN_1010_03d6(&local_c,unaff_SS,local_6);
  local_8 = (undefined2)((ulong)puVar2 >> 0x10);
  local_a = (undefined4 *)puVar2;
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_15c8_e104(puVar2);
  }
  FUN_1010_0404();
  return;
}


