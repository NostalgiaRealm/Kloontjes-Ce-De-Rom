
/* ==== FUN_13a8_0036 @ 13a8:0036 ==== 
 * signature: ulong __stdcall16far FUN_13a8_0036(undefined4 param_1, int param_2)
 * body: 13a8:0036-13a8:0062;13a8:0064-13a8:0090;13a8:0092-13a8:00a2;13a8:00a4-13a8:00ac
 */

ulong __stdcall16far FUN_13a8_0036(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  ulong uVar4;
  int iVar5;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660 + param_2 * 0x14;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    puVar1 = (undefined4 *)*(undefined2 *)(iVar2 + 0x5522);
    iVar2 = *(int *)(iVar2 + 0x5524);
  }
  else {
    puVar1 = (undefined4 *)0x0;
    iVar2 = 0;
  }
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    iVar5 = (int)((ulong)param_1 >> 0x10);
    if (*(int *)*puVar1 == 0) {
      uVar4 = FUN_1440_0478((uint)param_1,iVar5,puVar1,iVar2);
      return uVar4;
    }
    if (*(int *)*puVar1 == 1) {
      uVar4 = FUN_13c0_13a4((uint)param_1,iVar5,puVar1,iVar2);
      return uVar4;
    }
  }
  return 0;
}


