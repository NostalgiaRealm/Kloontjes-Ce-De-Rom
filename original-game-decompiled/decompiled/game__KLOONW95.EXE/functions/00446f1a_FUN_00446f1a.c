
/* ==== FUN_00446f1a @ 00446f1a ==== 
 * signature: undefined4 __stdcall FUN_00446f1a(int param_1, int param_2)
 * body: 00446f1a-00446f5b
 */

undefined4 FUN_00446f1a(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = param_1 + 0x1020;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  bVar2 = *(byte *)(iVar1 + 5) & 0x20;
  if (param_2 != 0) {
    bVar2 = bVar2 | 4;
  }
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x90;
  }
  else {
    iVar1 = param_1 + 0x1020;
  }
  *(byte *)(iVar1 + 5) = bVar2;
  return 0;
}


