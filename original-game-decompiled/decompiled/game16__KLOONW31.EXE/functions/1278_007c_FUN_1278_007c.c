
/* ==== FUN_1278_007c @ 1278:007c ==== 
 * signature: undefined __stdcall16far FUN_1278_007c(int param_1, int param_2)
 * body: 1278:007c-1278:00a1
 */

void __stdcall16far FUN_1278_007c(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
  FUN_1090_0282(CONCAT22(*(int *)(iVar1 + 0x32) + param_2,*(int *)(iVar1 + 0x30) + param_1));
  return;
}


