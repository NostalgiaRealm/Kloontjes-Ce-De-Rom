
/* ==== FUN_1358_08f6 @ 1358:08f6 ==== 
 * signature: undefined __stdcall16far FUN_1358_08f6(int param_1)
 * body: 1358:08f6-1358:0952
 */

void __stdcall16far FUN_1358_08f6(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = (int)DAT_1628_0f7e;
  local_a = *(int *)(iVar1 + 0x30);
  local_8 = (*(int *)(iVar1 + 0x2e) - *(int *)(iVar1 + 0x112)) + 1;
  local_6 = local_a + param_1;
  local_4 = *(int *)(iVar1 + 0x112) + *(int *)(iVar1 + 0x114);
  if (DAT_1628_111a < local_4) {
    local_4 = DAT_1628_111a;
  }
  local_4 = local_4 + local_8;
  FUN_1380_0c08(0xcc0020,1,0,&local_a,unaff_SS,DAT_1628_1116,DAT_1628_0f82);
  return;
}


