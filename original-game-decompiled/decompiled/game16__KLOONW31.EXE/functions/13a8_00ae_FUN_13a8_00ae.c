
/* ==== FUN_13a8_00ae @ 13a8:00ae ==== 
 * signature: undefined __stdcall16far FUN_13a8_00ae(ulong param_1, undefined4 param_2, int param_3)
 * body: 13a8:00ae-13a8:00da;13a8:00dc-13a8:0110;13a8:0112-13a8:0126
 */

void __stdcall16far FUN_13a8_00ae(ulong param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660 + param_3 * 0x14;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    piVar1 = (int *)*(undefined2 *)(iVar2 + 0x5522);
    iVar2 = *(int *)(iVar2 + 0x5524);
  }
  else {
    piVar1 = (int *)0x0;
    iVar2 = 0;
  }
  if (iVar2 != 0 || piVar1 != (int *)0x0) {
    iVar4 = (int)((ulong)param_2 >> 0x10);
    if (**(int **)piVar1 == 0) {
      FUN_1440_05aa(param_1,(int)param_2,iVar4,(int *)CONCAT22(iVar2,piVar1));
      return;
    }
    if (**(int **)piVar1 != 1) {
      return;
    }
    FUN_13c0_15d6(param_1,(int)param_2,iVar4,(undefined4 *)CONCAT22(iVar2,piVar1));
  }
  return;
}


